#include <bits/stdc++.h>
using namespace std;
int n, m;
char a[2005][2005];
bool vis[2005][2005];
pair<int, int> par[2005][2005];
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int cnt = 0;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}
void bfs(int si, int sj, int di, int dj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    bool found = false;
    while (!q.empty())
    {
        pair<int, int> p = q.front();
        q.pop();
        int x = p.first;
        int y = p.second;
        if (x == di && y == dj)
        {
            found = true;
            break;
        }
        for (int i = 0; i < 4; i++)
        {
            int ci = x + d[i].first;
            int cj = y + d[i].second;
            if (valid(ci, cj) == true && vis[ci][cj] == false && (a[ci][cj] == '.' || a[ci][cj] == 'D'))
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
                par[ci][cj] = {x, y};
            }
        }
    }
    if (found == true)
    {
        int x = di;
        int y = dj;
        while (x != si || y != sj)
        {
            pair<int, int> p = par[x][y];
            if (a[x][y] == '.')
                a[x][y] = 'X';
            x = p.first;
            y = p.second;
        }
    }
}

int main()
{
    cin >> n >> m;
    int si, sj, di, dj;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> a[i][j];
            if (a[i][j] == 'R')
            {
                si = i;
                sj = j;
            }
            if (a[i][j] == 'D')
            {
                di = i;
                dj = j;
            }
        }
    }
    memset(vis, false, sizeof(vis));
    bfs(si, sj, di, dj);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << a[i][j];
        }
        cout << endl;
    }
    return 0;
}
