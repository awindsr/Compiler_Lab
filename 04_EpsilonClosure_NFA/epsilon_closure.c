#include <stdio.h>
#include <string.h>

#define MAX_STATES 20
#define STATE_NAME_LEN 5

char result[MAX_STATES][STATE_NAME_LEN]; 
char states[MAX_STATES][STATE_NAME_LEN]; 
char copy[STATE_NAME_LEN];               

// Add a state to result[] if not already present
int add_state(char state[STATE_NAME_LEN], int count) {
    for (int i = 0; i < count; i++) {
        if (strcmp(result[i], state) == 0) {
            return count; // Already exists
        }
    }
    strcpy(result[count], state);
    return count + 1;
}

// Display closure
void display(int n) {
    printf("\nEpsilon closure of %s = {", copy);
    for (int k = 0; k < n; k++) {
        printf(" %s", result[k]);
    }
    printf(" }");
}

int main() {
    FILE *INPUT;
    INPUT = fopen("input.dat", "r");
    if (!INPUT) {
        printf("Error: Could not open input.dat\n");
        return 1;
    }

    int n;
    printf("Enter the number of states: ");
    scanf("%d", &n);

    printf("Enter the states: ");
    for (int k = 0; k < n; k++) {
        scanf("%s", states[k]);
    }

    // For each state, compute epsilon closure
    for (int k = 0; k < n; k++) {
        char stack[MAX_STATES][STATE_NAME_LEN];
        int top = -1;
        int closure_count = 0;

        // Start closure with the state itself
        strcpy(copy, states[k]);
        closure_count = add_state(states[k], closure_count);
        strcpy(stack[++top], states[k]); // Push initial state

        // Process stack (DFS)
        while (top >= 0) {
            char current[STATE_NAME_LEN];
            strcpy(current, stack[top--]); // Pop

            // Read file from start for each state
            rewind(INPUT);
            char s1[STATE_NAME_LEN], input[STATE_NAME_LEN], s2[STATE_NAME_LEN];

            while (fscanf(INPUT, "%s %s %s", s1, input, s2) != EOF) {
                if (strcmp(s1, current) == 0 && strcmp(input, "e") == 0) {
                    // If epsilon transition found
                    int old_count = closure_count;
                    closure_count = add_state(s2, closure_count);
                    if (closure_count > old_count) {
                        strcpy(stack[++top], s2); // Push new state to explore
                    }
                }
            }
        }

        display(closure_count);
    }

    fclose(INPUT);
    printf("\n");
    return 0;
}
