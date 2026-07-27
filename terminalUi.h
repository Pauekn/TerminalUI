#ifndef TERMINALUI_H
#define TERMINALUI_H
#include <stdio.h>

typedef enum {
    TERMUI_DIRECTION_UP,
    TERMUI_DIRECTION_DOWN,
    TERMUI_DIRECTION_LEFT,
    TERMUI_DIRECTION_RIGHT
} TermUiCursorDirection;

void termUiMoveCursor(TermUiCursorDirection cursorDirection,
                      int amountOfPositions);

void termUiMoveCursorUp(int amountOfPositionsUp);
void termUiMoveCursorDown(int amountOfPositionsDown);
void termUiMoveCursorLeft(int amountOfPositionsLeft);
void termUiMoveCursorRight(int amountOfPositionsRight);

void termUiMoveCursorToPosition(int row, int column);
void termUiMoveCursorToRow(int row);
void termUiMoveCursorToColumn(int column);

void termUiSaveCursorPosition(void);
void termUiRestoreCursorPosition(void);

void termUiClearScreen(void);
void termUiMoveCursorHome(void);
void termUiClearScreenAndHome(void);

void termUiDrawHorizontalBorder(int borderLength);
void termUiDrawVerticalBorder(int borderHeight);
void termUiDrawBox(int width, int height);

void termUiDrawVerticalPanels(const int width, const int heights[],
                              int amountOfPanels);

#endif
