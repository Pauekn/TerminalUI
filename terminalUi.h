typedef enum {
  TERMINAL_DIR_UP,
  TERMINAL_DIR_DOWN,
  TERMINAL_DIR_LEFT,
  TERMINAL_DIR_RIGHT
} TerminalCursorDirection;

void termUiMoveCursor(TerminalCursorDirection cursorDirection,
                      int directionCode);

void termUimoveCursorUp(int amountOfPositionsUp);
void termUiMoveCursorDown(int amountofPositionsDown);
void termUiMoveCursorLeft(int amountOfPositionsLeft);
void termUiMoveCursorRight(int amountofPositionsRight);

void termUiMoveCursorToPosition(int row, int column);
void termUiSaveCursorPosition();
void termUiRestoreCursorPosition();
