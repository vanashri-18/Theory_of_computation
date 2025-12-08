#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXS 50
#define MAXT 500

int n; // states 0..n-1
int trans[MAXS][MAXT]; // store target states per source (simple adjacency)
int tcount[MAXS];

void add(int u, int v) {
    trans[u][tcount[u]++] = v;
}

void dfs(int s, int u, int *vis) {
    vis[u] = 1;
    for (int i = 0; i < tcount[u]; ++i) {
        int v = trans[u][i];
        if (!vis[v]) dfs(s, v, vis);
    }
}

int main() {
    int m;
    if (scanf("%d %d", &n, &m) != 2) return 0;
    // We will only add epsilon transitions here; user supplies only epsilon transitions.
    // Input lines: u v sym  (sym = single char; use 'e' for epsilon)
    for (int i = 0; i < MAXS; ++i) tcount[i] = 0;
    for (int i = 0; i < m; ++i) {
        int u, v; char sym[5];
        scanf("%d %d %4s", &u, &v, sym);
        if (sym[0] == 'e') add(u, v); // store epsilon-only for closure computation
    }
    for (int s = 0; s < n; ++s) {
        int vis[MAXS] = {0};
        dfs(s, s, vis); // follow epsilon edges
        printf("epsilon-closure(%d):", s);
        for (int i = 0; i < n; ++i) if (vis[i]) printf(" %d", i);
        printf("\n");
    }
    return 0;
}

