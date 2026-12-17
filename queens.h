#ifndef QUEENS_H
#define QUEENS_H

extern int S[16], R[31], L[31], Q[16];                // «глобальные существуют, где-то определены»
extern int k, count;
extern char show;

void BruteForce(void);
void Backtracking(int i);

#endif // QUEENS_H