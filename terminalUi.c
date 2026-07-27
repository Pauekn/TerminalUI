#include "terminalUi.h"
#include <stdio.h>
void termUiMoveCursor(TermUiCursorDirection cursorDirection,
                      int amountOfPositions) {
    char directionCode = '\0';
    switch (cursorDirection) {
    case TERMUI_DIRECTION_UP:
        directionCode = 'A';
        break;
    case TERMUI_DIRECTION_DOWN:
        directionCode = 'B';
        break;
    case TERMUI_DIRECTION_LEFT:
        directionCode = 'D';
        break;
    case TERMUI_DIRECTION_RIGHT:
        directionCode = 'C';
        break;
    }

    printf("\033[%d%c", amountOfPositions, directionCode);
}

void termUiMoveCursorUp(int amountOfPositionsUp) {
    termUiMoveCursor(TERMUI_DIRECTION_UP, amountOfPositionsUp);
}

void termUiMoveCursorDown(int amountOfPositionsDown) {
    termUiMoveCursor(TERMUI_DIRECTION_DOWN, amountOfPositionsDown);
}

void termUiMoveCursorLeft(int amountOfPositionsLeft) {
    termUiMoveCursor(TERMUI_DIRECTION_LEFT, amountOfPositionsLeft);
}

void termUiMoveCursorRight(int amountofPositionsRight) {
    termUiMoveCursor(TERMUI_DIRECTION_RIGHT, amountofPositionsRight);
}

void termUiMoveCursorToPosition(int row, int column) {
    printf("\033[%d;%dH", row, column);
}

void termUiMoveCursorToRow(int row) { printf("\033[%dd", row); }
void termUiMoveCursorToColumn(int column) { printf("\033[%dG", column); }

void termUiSaveCursorPosition(void) { printf("\033[s"); }
void termUiRestoreCursorPosition(void) { printf("\033[u"); }

void termUiClearScreen(void) { printf("\033[2J"); }
void termUiMoveCursorHome(void) { printf("\033[H"); }
void termUiClearScreenAndHome(void) { printf("\033[2J\033[H"); }

static void printCharacterWithoutMovingCursor(char character) {
    printf("%c", character);
    termUiMoveCursorLeft(1);
}

static void termUiAddHorizontalPadding(char paddingSymbol, int lengthToPad) {

    for (int i = 0; i < lengthToPad; i++) {
        printf("%c", paddingSymbol);
    }
}
void termUiDrawHorizontalBorder(int borderLength) {
    int width = borderLength;
    printf("+");

    termUiAddHorizontalPadding('-', width - 2);
    printf("+");
}

static void termUiAddVerticalPadding(char paddingSymbol, int heightToPad) {
    for (int i = 0; i < heightToPad; i++) {
        printCharacterWithoutMovingCursor(paddingSymbol);
        termUiMoveCursorDown(1);
    }
}
void termUiDrawVerticalBorder(int borderHeight) {
    printCharacterWithoutMovingCursor('+');
    termUiMoveCursorDown(1);
    termUiAddVerticalPadding('|', borderHeight - 2);
}
void termUiDrawBox(int width, int height) {
    termUiSaveCursorPosition();
    termUiDrawHorizontalBorder(width);
    termUiMoveCursorLeft(1);
    termUiDrawVerticalBorder(height);
    termUiRestoreCursorPosition();
    termUiDrawVerticalBorder(height);
    termUiDrawHorizontalBorder(width);
}

void termUiDrawVerticalPanels(const int width, const int heights[],
                              const int amountOfPanels) {
    for (int i = 0; i < amountOfPanels; i++) {
        termUiDrawBox(width, heights[i]);
        termUiMoveCursorToColumn(0);
    }
}
