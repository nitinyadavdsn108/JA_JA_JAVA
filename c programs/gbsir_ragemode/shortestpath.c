/*

Dijkstra(graph, source):
    for each vertex v:
        dist[v] = INFINITY
        visited[v] = false
        parent[v] = -1
    dist[source] = 0

    repeat V times:
        v = unvisited vertex with smallest dist[v]
        visited[v] = true
        for each neighbor u of v with edge weight w:
            if not visited[u] and dist[v] + w < dist[u]:
                dist[u] = dist[v] + w
                parent[u] = v

 */

#include <stdio.h>
#define inf 1000000

int visited[4];
int dist[4];
int parent[4];

int minDis()
{
    int min = inf, ind = -1;

    for (int i = 0; i < 4; i++)
    {
        if (!visited[i] && dist[i] < min)
        {
            min = dist[i];
            ind = i;
        }
    }

    return ind;
}

int main()
{

    /* setting all values */
    for (int i = 0; i < 4; i++)
    {
        dist[i] = inf;
        parent[i] = -1;
        visited[i] = 0;
    }

    /* graph */
    int graph[4][4] = {
        {0, 4, 2, 0},
        {4, 0, 1, 5},
        {2, 1, 0, 8},
        {0, 5, 8, 0},

    };

    dist[0] = 0; /* distance with src is 0. */

    for (int count = 0; count < 4; count++)
    {
        int v = minDis();
        if (v == -1)
            break;

        visited[v] = 1;

        for (int u = 0; u < 4; u++)
        {
            if (graph[v][u] != 0 && !visited[u] && (dist[v] + graph[v][u] < dist[u]))
            {
                dist[u] = dist[v] + graph[v][u];
                parent[u] = v;
            }
        }
    }

    for (int i = 0; i < 4; i++)
    {
        printf("Distance from A to %c = %d\n", 'A' + i, dist[i]);
    }

    return 0;
}
