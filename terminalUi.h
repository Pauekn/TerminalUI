#ifndef TERMINALUI_H
#define TERMINALUI_H

typedef enum {
  TERMINAL_DIRECTION_UP,
  TERMINAL_DIRECTION_DOWN,
  TERMINAL_DIRECTION_LEFT,
  TERMINAL_DIRECTION_RIGHT
} TerminalCursorDirection;

void termUiMoveCursor(TerminalCursorDirection cursorDirection,
                      int amountOfPositions);

void termUimoveCursorUp(int amountOfPositionsUp);
void termUiMoveCursorDown(int amountofPositionsDown);
void termUiMoveCursorLeft(int amountOfPositionsLeft);
void termUiMoveCursorRight(int amountofPositionsRight);

void termUiMoveCursorToPosition(int row, int column);
void termUiSaveCursorPosition();
void termUiRestoreCursorPosition();

#endif
