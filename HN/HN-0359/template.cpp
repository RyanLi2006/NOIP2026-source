inline void mira (int &x, int y) { x = max (x, y); }
inline void mina (int &x, int y) { x = min (x, y); }

inline void atio (int &x, int y) { x += y; if (x >= mod) x -= mod; }