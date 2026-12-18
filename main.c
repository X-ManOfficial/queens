#include <stdio.h>
#include "brute_force.h"
#include "backtracking.h"

int main() {
    int par, method, k, count = 0;
    char ch, show;
    int S[16] = {0}, R[31] = {0}, L[31] = {0}, Q[16] = {0};                // флаги из лекции; R сдвинут на +15 (в C нет отрицательных индексов)

    printf("Enter an integer: ");
    par = scanf("%d", &k);
    if (par != 1) {
        printf("Invalid input: need to enter an integer!\n");
        return 0; }
    par = scanf("%c", &ch);
    while (par == 1 && ch != '\n') {
        if (ch != ' ' && ch != '\t') {
            printf("Invalid input: extra characters after the integer are not allowed!\n");
            return 0; }
        par = scanf("%c", &ch); }
    if (k < 1 || k > 16) {
        printf("Invalid input: must be between 1 and 16 queens!\n");
        return 0; }

    printf("Solve by brute force or by backtracking? (1/2): ");
    par = scanf("%d", &method);
    if (par != 1) {
        printf("Invalid input: need to enter 1 or 2!\n");
        return 0; }
    par = scanf("%c", &ch);
    while (par == 1 && ch != '\n') {
        if (ch != ' ' && ch != '\t') {
            printf("Invalid input: extra characters after the integer are not allowed!\n");
            return 0; }
        par = scanf("%c", &ch); }
    if (method != 1 && method != 2) {
        printf("Invalid input: answer must be 1 or 2!\n");
        return 0; }

    printf("Display solutions? (Y/N): ");
    par = scanf("%c", &show);
    if (par != 1) {
        printf("Invalid input: need to enter Y or N!\n");
        return 0; }
    par = scanf("%c", &ch);
    while (par == 1 && ch != '\n') {
        if (ch != ' ' && ch != '\t') {
            printf("Invalid input: extra characters after the answer are not allowed!\n");
            return 0; }
        par = scanf("%c", &ch); }
    if (show != 'y' && show != 'Y' && show != 'n' && show != 'N') {
        printf("Invalid input: answer must be Y or N!\n");
        return 0; }

    printf("\n");

    if (method == 1)
        BruteForce(k, &count, show);
    else
        Backtracking(0, k, S, R, L, Q, &count, show);

    printf("For a board with a size of %dx%d cell%s, there %s %d way%s "
           "to place %d queen%s so that no two queens capture each other!\n",
           k, k, k == 1 ? "" : "s",
           count == 1 ? "is" : "are", count, count == 1 ? "" : "s",
           k, k == 1 ? "" : "s");

    return 0; }