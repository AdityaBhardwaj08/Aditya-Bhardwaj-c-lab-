/*A5. Vending Machine Finite-state Machine
• Task: Model a vending machine using enum states IDLE, COIN_INSERTED, DISPENSE, and OUT_OF_STOCK. Process commands and display state transitions.
• Key points: Enum state machine, valid transitions, and error handling.
• Implementation guidance: Write nextState(state, command, stock) and document at least five valid and invalid transitions.
*/
#include <stdio.h>

enum State {
    IDLE,
    COIN_INSERTED,
    DISPENSE,
    OUT_OF_STOCK
};

enum State nextState(enum State state, char command, int stock) {

    if (stock <= 0)
        return OUT_OF_STOCK;

    switch (state) {

        case IDLE:
            if (command == 'C')
                return COIN_INSERTED;
            else
                printf("Invalid: Insert coin first.\n");
            break;

        case COIN_INSERTED:
            if (command == 'S')
                return DISPENSE;
            else
                printf("Invalid: Select product.\n");
            break;

        case DISPENSE:
            return IDLE;

        case OUT_OF_STOCK:
            printf("Machine is out of stock.\n");
            break;
    }

    return state;
}

void displayState(enum State state) {
    switch (state) {
        case IDLE:
            printf("State: IDLE\n");
            break;

        case COIN_INSERTED:
            printf("State: COIN_INSERTED\n");
            break;

        case DISPENSE:
            printf("State: DISPENSE\n");
            break;

        case OUT_OF_STOCK:
            printf("State: OUT_OF_STOCK\n");
            break;
    }
}

int main() {

    enum State state = IDLE;
    char command;
    int stock = 3;

    while (1) {

        printf("\nStock = %d\n", stock);
        displayState(state);

        printf("C = Insert Coin\n");
        printf("S = Select Product\n");
        printf("Q = Quit\n");
        printf("Enter command: ");
        scanf(" %c", &command);

        if (command == 'Q')
            break;

        enum State oldState = state;
        state = nextState(state, command, stock);

        if (state == DISPENSE && oldState == COIN_INSERTED) {
            printf("Product dispensed!\n");
            stock--;

            if (stock == 0)
                state = OUT_OF_STOCK;
            else
                state = IDLE;
        }
    }

    return 0;
}