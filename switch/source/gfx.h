#pragma once
#include <switch.h>

#define SCR_W 1280
#define SCR_H 720

typedef struct { u8 r, g, b, a; } Col;
#define COL(r, g, b, a) ((Col){ (r), (g), (b), (a) })
#define C_BONE    COL(237, 227, 209, 255)
#define C_DIM     COL(237, 227, 209, 150)
#define C_FAINT   COL(237, 227, 209, 70)
#define C_CRIMSON COL(196, 40, 58, 255)
#define C_DEEP    COL(14, 7, 9, 255)

typedef enum { F_TITLE, F_HEAD, F_BIG, F_BODY, F_BOLD, F_SMALL, F_COUNT } FontId;

bool gfxInit(void);
void gfxExit(void);
void gfxBegin(void);   // draws the background into the back buffer
void gfxPresent(void); // copies the back buffer to the screen

void fillRect(int x, int y, int w, int h, Col c);
void fillRound(int x, int y, int w, int h, int r, Col c);
void strokeRound(int x, int y, int w, int h, int r, Col c);
void fillCircle(float cx, float cy, float r, Col c);
void drawLogo(int x, int y);
typedef enum { ICO_MASK, ICO_ROSARY, ICO_SHARD, ICO_COUNT } IconId;
#define ICO_SIZE 24
void drawIcon(IconId id, int x, int y);   // 24x24 stat icon
int  textWidth(FontId f, const char *s);
int  fontLine(FontId f);
int  drawText(FontId f, int x, int y, Col c, const char *s);             // y = top of line; returns width
int  drawTextWrap(FontId f, int x, int y, int maxW, Col c, const char *s); // returns height used
int  drawTextWrapN(FontId f, int x, int y, int maxW, Col c, const char *s, int maxLines); // returns lines drawn
int  wrapLines(FontId f, int maxW, const char *s);                          // lines needed
void drawButton(int x, int y, const char *letter, const char *label, int *outW); // (A) label; y = top of the label line
int  buttonWidth(const char *label);
void drawHintBar(const char *const *letters, const char *const *labels, int n);  // centred footer of button hints
