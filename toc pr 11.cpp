#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAXS 50
#define MAXADJ 200

int n;
int adj[MAXS][MAXADJ];
int adjc[MAXS];

void add(int u, int v) { adj[u][adjc[u]++] = v; }

void visit(int u, int *vis) {
    if (vis[u]) return;
    vis[u] = 1;
    for (int i = 0; i < adjc[u]; ++i) visit(adj[u][i], vis);
}

int main() {
    int m;
    if (scanf("%d %d", &n, &m) != 2) return 0;
    for (int i = 0; i < n; ++i) adjc[i] = 0;
    for (int i = 0; i < m; ++i) {
        int u, v; char sym[5];
        scanf("%d %d %4s", &u, &v, sym);
        if (sym[0] == 'e') add(u, v);
    }
    for (int s = 0; s < n; ++s) {
        int vis[MAXS] = {0};
        visit(s, vis);
        printf("epsilon-closure(%d):", s);
        for (int i = 0; i < n; ++i) if (vis[i]) printf(" %d", i);
        printf("\n");
    }
    return 0;
}

