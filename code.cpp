/*
//Chu trinh Euler 01
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int t, n, m, u, a[105][105], deg[105];
set<int> adj[105];
bool visited[105];

void dfs(int u)
{
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v])
            dfs(v);
    }
}

bool lien_thong()
{
    memset(visited, false, sizeof(visited));
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            dfs(i);
        }
    }
    return cnt == 1;
}

int isEuler()
{
    if (!lien_thong())
        return 0;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (deg[i] % 2)
            cnt++;
    }
    if (cnt)
        return 2;
    else
        return 0;
}

void Euler(int u)
{
    stack<int> st;
    vector<int> EC;
    st.push(u);

    while (!st.empty()) {
        int x = st.top();
        if (!adj[x].empty()) {
            int y = *adj[x].begin();
            st.push(y);
            adj[x].erase(y);
            adj[y].erase(x);
        } else {
            st.pop();
            EC.push_back(x);
        }
    }
    reverse(EC.begin(), EC.end());
    for (int x : EC)
        cout << x << ' ';
}

int main()
{
    // freopen("CT.INP", "r", stdin);
    // freopen("CT.OUT", "w", stdout);

    cin >> t >> n >> m;
    if (t == 1) {
        for (int i = 1; i <= m; i++) {
            int x, y;
            cin >> x >> y;
            adj[x].insert(y);
            adj[y].insert(x);
            deg[x]++, deg[y]++;
        }
        cout << isEuler() << endl;
    } else {
        cin >> u;
        for (int i = 1; i <= m; i++) {
            int x, y;
            cin >> x >> y;
            adj[x].insert(y);
            adj[y].insert(x);
        }
        Euler(u);
    }
}


//1.1 DO THI 
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, a[105][105], deg[105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                deg[i]++;
                if (i < j)
                    edges.push_back({ i, j });
            }
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (auto [x, y] : edges)
            cout << x << ' ' << y << endl;
    }
}

//1.2 DO THI 
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n;
int a[105][105], deg[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                deg[i]++;
        }
    }
    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    }
    if (t == 2) {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            cout << deg[i] << ' ';
            for (int j = 1; j <= n; j++) {
                if (a[i][j] == 1)
                    cout << j << ' ';
            }
            cout << endl;
        }
    }
}

// 1.3 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int t, n, x, res[105][10000], deg[105];
vector<pair<int, int>> e;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> x;
            if (x == 1) {
                deg[i]++;
                if (i < j)
                    e.push_back({ i, j });
            }
        }
    }
    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        for (int i = 0; i < e.size(); i++) {
            auto [u, v] = e[i];
            res[u][i + 1] = 1;
            res[v][i + 1] = 1;
        }

        cout << n << ' ' << e.size() << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= e.size(); j++)
                cout << res[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.4 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, deg[105], a[105][105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        deg[x]++;
        deg[y]++;
        a[x][y] = a[y][x] = 1;
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    }

    if (t == 2) {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++)
                cout << a[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.5 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, deg[105];
vector<int> adj[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        deg[x]++, deg[y]++;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    }
    if (t == 2) {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            sort(adj[i].begin(), adj[i].end());
            cout << adj[i].size() << ' ';
            for (int x : adj[i])
                cout << x << ' ';
            cout << endl;
        }
    }
}

//1.6 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, deg[105], res[105][5000];
vector<pair<int, int>> e;

bool cmp(pair<int, int> a, pair<int, int> b)
{
    return a < b;
}

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        deg[x]++, deg[y]++;
        e.push_back({ x, y });
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    }
    if (t == 2) {
        sort(e.begin(), e.end());
        for (int i = 0; i < e.size(); i++) {
            res[e[i].first][i + 1] = 1;
            res[e[i].second][i + 1] = 1;
        }
        cout << n << ' ' << m << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= e.size(); j++)
                cout << res[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.7 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

// sai test mau

int t, n, m, deg[105], a[105][105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        deg[i] = k;
        while (k--) {
            int x;
            cin >> x;
            a[i][x] = a[x][i] = 1;
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++)
                cout << a[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.8. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

// sai test mau

int t, n, m, deg[105], a[105][105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        deg[i] = k;
        while (k--) {
            int x;
            cin >> x;
            if (i < x)
                edges.push_back({ i, x });
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (auto [x, y] : edges)
            cout << x << ' ' << y << endl;
    }
}

//1.9 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
// sai test mau

int t, n, m, deg[105], a[105][105], res[105][5000];
vector<pair<int, int>> edges;

int main()
{
    // freopen("DT.INP", "r", stdin);
    // freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        deg[i] = k;
        while (k--) {
            int x;
            cin >> x;
            if (i < x)
                edges.push_back({ i, x });
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        for (int i = 0; i < edges.size(); i++) {
            res[edges[i].first][i + 1] = 1;
            res[edges[i].second][i + 1] = 1;
        }
        cout << n << ' ' << edges.size() << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= edges.size(); j++)
                cout << res[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.10 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define iii tuple<int, int, int>
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, c[105][105], deg[105];
vector<iii> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
            if (c[i][j] != 10000 && c[i][j]) {
                deg[i]++;
                if (i < j)
                    edges.push_back({ i, j, c[i][j] });
            }
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (auto [x, y, z] : edges)
            cout << x << ' ' << y << ' ' << z << endl;
    }
}

//1.11 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define iii tuple<int, int, int>
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, c[105][105], deg[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y, w;
        cin >> x >> y >> w;
        c[x][y] = c[y][x] = w;
        deg[x]++, deg[y]++;
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << deg[i] << ' ';
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i != j && !c[i][j])
                    c[i][j] = 10000;
                cout << c[i][j] << ' ';
            }
            cout << endl;
        }
    }
}

//1.12 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, a[105][105], degIn[105], degOut[105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                degOut[i]++, degIn[j]++;
                edges.push_back({ i, j });
            }
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (auto [x, y] : edges)
            cout << x << ' ' << y << endl;
    }
}

//1.13 DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, a[105][105], degIn[105], degOut[105];
vector<int> adj[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                degOut[i]++, degIn[j]++;
                adj[i].push_back(j);
            }
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            cout << adj[i].size() << ' ';
            for (int x : adj[i])
                cout << x << ' ';
            cout << endl;
        }
    }
}


//1.14. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, a[105][105], res[105][105], degIn[105], degOut[105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                degOut[i]++, degIn[j]++;
                edges.push_back({ i, j });
            }
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (int i = 0; i < edges.size(); i++) {
            res[edges[i].first][i + 1] = 1;
            res[edges[i].second][i + 1] = -1;
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= edges.size(); j++)
                cout << res[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.15. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, a[105][105], degIn[105], degOut[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        degOut[x]++, degIn[y]++;
        a[x][y] = 1;
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++)
                cout << a[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.16. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, degIn[105], degOut[105];
vector<int> adj[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        degOut[x]++, degIn[y]++;
        adj[x].push_back(y);
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            cout << adj[i].size() << ' ';
            for (int x : adj[i])
                cout << x << ' ';
            cout << endl;
        }
    }
}


//1.17. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, res[105][105], degIn[105], degOut[105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        degOut[x]++, degIn[y]++;
        edges.push_back({ x, y });
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (int i = 0; i < edges.size(); i++) {
            res[edges[i].first][i + 1] = 1;
            res[edges[i].second][i + 1] = -1;
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= edges.size(); j++)
                cout << res[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.18. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, a[105][105], degIn[105], degOut[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        degOut[i] = k;
        for (int j = 0; j < k; j++) {
            int x;
            cin >> x;
            degIn[x]++;
            a[i][x] = 1;
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++)
                cout << a[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.19. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, degIn[105], degOut[105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        degOut[i] = k;
        for (int j = 0; j < k; j++) {
            int x;
            cin >> x;
            degIn[x]++;
            edges.push_back({ i, x });
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (auto [x, y] : edges)
            cout << x << ' ' << y << endl;
    }
}

//1.20. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, res[105][105], degIn[105], degOut[105];
vector<pair<int, int>> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        degOut[i] = k;
        for (int j = 0; j < k; j++) {
            int x;
            cin >> x;
            degIn[x]++;
            edges.push_back({ i, x });
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (int i = 0; i < edges.size(); i++) {
            res[edges[i].first][i + 1] = 1;
            res[edges[i].second][i + 1] = -1;
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= edges.size(); j++)
                cout << res[i][j] << ' ';
            cout << endl;
        }
    }
}

//1.21. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define iii tuple<int, int, int>
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, a[105][105], degIn[105], degOut[105];
vector<iii> edges;

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] && a[i][j] != 10000) {
                degOut[i]++;
                degIn[j]++;
                edges.push_back({ i, j, a[i][j] });
            }
        }
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << ' ' << edges.size() << endl;
        for (auto [x, y, w] : edges)
            cout << x << ' ' << y << ' ' << w << endl;
    }
}

//1.22. DO THI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// #define fast() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int t, n, m, a[105][105], degIn[105], degOut[105];

int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    cin >> t >> n >> m;
    for (int i = 1; i <= m; i++) {
        int x, y, w;
        cin >> x >> y >> w;
        degOut[x]++;
        degIn[y]++;
        a[x][y] = w;
    }

    if (t == 1) {
        for (int i = 1; i <= n; i++)
            cout << degIn[i] << ' ' << degOut[i] << endl;
    } else {
        cout << n << endl;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i != j && !a[i][j])
                    a[i][j] = 10000;
                cout << a[i][j] << ' ';
            }
            cout << endl;
        }
    }
}

//2.1.DUONG DI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int t, n, u, v, a[105][105], parent[105];
vector<int> path, adj[105];
bool visited[105];

void dfs(int u)
{
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            parent[v] = u;
            dfs(v);
        }
    }
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> t >> n >> u >> v;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }

    if (t == 1) {
        int cnt = 0;
        for (int i = 1; i <= n; i++) {
            if (a[u][i] && a[i][v])
                cnt++;
        }
        cout << cnt << endl;
    } else {
        dfs(u);
        if (!visited[v])
            cout << 0 << endl;
        else {
            while (v != u) {
                path.push_back(v);
                v = parent[v];
            }
            path.push_back(u);
            reverse(path.begin(), path.end());
            for (int x : path)
                cout << x << ' ';
        }
    }
}
//2.2 DUONG DI
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int t, n, u, v, a[105][105], parent[105];
vector<int> path, adj[105];
bool visited[105];

void bfs(int u)
{
    visited[u] = true;
    queue<int> q;
    q.push(u);
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        for (int y : adj[x]) {
            if (!visited[y]) {
                visited[y] = true;
                q.push(y);
                parent[y] = x;
            } 
        }
    }
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> t >> n >> u >> v;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) 
                adj[i].push_back(j);
        }
    }

    if (t == 1) {
        int cnt = 0;
        for (int i = 1; i <= n; i++) {
            if (a[u][i] && a[i][v])
                cnt++;
        }
        cout << cnt << endl;
    } else {
        bfs(u);
        if (!visited[v])
            cout << 0 << endl;
        else {
            while (v != u) {
                path.push_back(v);
                v = parent[v];
            }
            path.push_back(u);
            reverse(path.begin(), path.end());
            for (int x : path)
                cout << x << ' ';
        }
    }
}

//2.9 LIEN THONG
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, a[105][105];
vector<int> adj[105];
vector<vector<int>> res;
bool visited[105];

void dfs(int u, vector<int>& tmp)
{
    visited[u] = true;
    tmp.push_back(u);
    for (int v : adj[u]) {
        if (!visited[v])
            dfs(v, tmp);
    }
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            vector<int> curr;
            dfs(i, curr);
            res.push_back(curr);
        }
    }
    cout << res.size() << endl;
    for (auto x : res) {
        sort(x.begin(), x.end());
        for (auto y : x)
            cout << y << ' ';
        cout << endl;
    }
}


//2.12.LIEN THONG
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, a[105][105];
vector<int> adj[105];
vector<vector<int>> res;
bool visited[105];

void bfs(int u, vector<int>& tmp)
{
    visited[u] = true;
    queue<int> q;
    q.push(u);
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        tmp.push_back(x);
        for (int y : adj[x]) {
            if (!visited[y]) {
                visited[y] = true;
                q.push(y);
            }
        }
    }
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            vector<int> curr;
            bfs(i, curr);
            res.push_back(curr);
        }
    }
    cout << res.size() << endl;
    for (auto x : res) {
        sort(x.begin(), x.end());
        for (auto y : x)
            cout << y << ' ';
        cout << endl;
    }
}

//2.15.LIEN THONG
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n;
vector<int> adj[105];
bool vs[105];

void dfs(int u, vector<int> g[])
{
    vs[u] = true;
    for (int v : g[u]) {
        if (!vs[v])
            dfs(v, g);
    }
}

bool stronglyConnected()
{
    for (int i = 1; i <= n; i++) {
        memset(vs, false, sizeof(vs));
        dfs(i, adj);
        for (int j = 1; j <= n; j++)
            if (!vs[j])
                return false;
    }
    return true;
}

bool weaklyConnected()
{
    vector<int> undir[105];
    for (int u = 1; u <= n; u++) {
        for (int v : adj[u]) {
            undir[u].push_back(v);
            undir[v].push_back(u);
        }
    }
    memset(vs, false, sizeof(vs));
    dfs(1, undir);
    for (int i = 1; i <= n; i++) {
        if (!vs[i])
            return false;
    }
    return true;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int w;
            cin >> w;
            if (w)
                adj[i].push_back(j);
        }
    }
    if (stronglyConnected())
        cout << 1;
    else if (weaklyConnected())
        cout << 2;
    else
        cout << 0;
}

//2.18 LIEN THONG
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n;
vector<int> adj[105];
bool vs[105];

void dfs(int u, vector<int> g[])
{
    vs[u] = true;
    for (int v : g[u]) {
        if (!vs[v])
            dfs(v, g);
    }
}

bool stronglyConnected()
{
    for (int i = 1; i <= n; i++) {
        memset(vs, false, sizeof(vs));
        dfs(i, adj);
        for (int j = 1; j <= n; j++)
            if (!vs[j])
                return false;
    }
    return true;
}

bool weaklyConnected()
{
    vector<int> undir[105];
    for (int u = 1; u <= n; u++) {
        for (int v : adj[u]) {
            undir[u].push_back(v);
            undir[v].push_back(u);
        }
    }
    memset(vs, false, sizeof(vs));
    dfs(1, undir);
    for (int i = 1; i <= n; i++) {
        if (!vs[i])
            return false;
    }
    return true;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int w;
            cin >> w;
            if (w)
                adj[i].push_back(j);
        }
    }
    if (stronglyConnected())
        cout << 1;
    else if (weaklyConnected())
        cout << 2;
    else
        cout << 0;
}

//2.21 DINH TRU
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, a[105][105];
vector<int> adj[105];
bool visited[105];

void dfs(int u)
{
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v])
            dfs(v);
    }
}

int tplt()
{
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            dfs(i);
        }
    }
    return cnt;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }
    vector<int> res;
    int start = tplt();
    for (int i = 1; i <= n; i++) {
        memset(visited, false, sizeof(visited));
        visited[i] = true;
        if (start < tplt())
            res.push_back(i);
    }
    cout << res.size() << endl;
    for (int x : res)
        cout << x << ' ';
}

//2.24 DINH TRU
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, a[105][105];
vector<int> adj[105];
bool visited[105];

void bfs(int u)
{
    visited[u] = true;
    queue<int> q;
    q.push(u);
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        for (int y : adj[x]) {
            if (!visited[y]) {
                visited[y] = true;
                q.push(y);
            }
        }
    }
}

int tplt()
{
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            bfs(i);
        }
    }
    return cnt;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }
    vector<int> res;
    int start = tplt();
    for (int i = 1; i <= n; i++) {
        memset(visited, false, sizeof(visited));
        visited[i] = true;
        if (start < tplt())
            res.push_back(i);
    }
    cout << res.size() << endl;
    for (int x : res)
        cout << x << ' ';
}

//2.27. CANH CAU #include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, a[105][105];
vector<int> adj[105];
bool visited[105];
vector<pair<int, int>> edges;

void dfs(int u, int s, int t)
{
    visited[u] = true;
    for (int v : adj[u]) {
        if ((u == s && v == t) || (u == t && v == s))
            continue;
        if (!visited[v])
            dfs(v, s, t);
    }
}

int tplt(int s, int t)
{
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            dfs(i, s, t);
        }
    }
    return cnt;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                adj[i].push_back(j);
                if (i < j)
                    edges.push_back({ i, j });
            }
        }
    }
    vector<pair<int, int>> res;
    int start = tplt(0, 0);
    for (auto [x, y] : edges) {
        memset(visited, false, sizeof(visited));
        if (start < tplt(x, y)) 
            res.push_back({ x, y });
    }

    cout << res.size() << endl;
    for (auto [x, y] : res)
        cout << x << ' ' << y << endl;
}

//2.30. CANH CAU
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, a[105][105];
set<int> adj[105];
bool visited[105];
vector<pair<int, int>> edges;

void bfs(int u)
{
    visited[u] = true;
    queue<int> q;
    q.push(u);
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        for (int y : adj[x]) {
            if (!visited[y]) {
                visited[y] = true;
                q.push(y);
            }
        }
    }
}

int tplt()
{
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            bfs(i);
        }
    }
    return cnt;
}

int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                adj[i].insert(j);
                if (i < j)
                    edges.push_back({ i, j });
            }
        }
    }
    vector<pair<int, int>> res;
    int start = tplt();
    for (auto [x, y] : edges) {
        adj[x].erase(y);
        adj[y].erase(x); // xoa canh x-y
        memset(visited, false, sizeof(visited));
        if (start < tplt())
            res.push_back({ x, y });
        adj[x].insert(y);
        adj[y].insert(x); // them lai canh x-y
    }

    cout << res.size() << endl;
    for (auto [x, y] : res)
        cout << x << ' ' << y << endl;
}

//3.1 CHU TRINH EULER
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int t, n, u, a[105][105], deg[105];
set<int> adj[105];
bool visited[105];

void dfs(int u)
{
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v])
            dfs(v);
    }
}

bool lien_thong()
{
    memset(visited, false, sizeof(visited));
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            dfs(i);
        }
    }
    return cnt == 1;
}

int isEuler()
{
    if (!lien_thong())
        return 0;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (deg[i] % 2)
            cnt++;
    }
    if (!cnt)
        return 1;
    else if (cnt == 2)
        return 2;
    else
        return 0;
}

void Euler(int u)
{
    stack<int> st;
    vector<int> EC;
    st.push(u);

    while (!st.empty()) {
        int x = st.top();
        if (!adj[x].empty()) {
            int y = *adj[x].begin();
            st.push(y);
            adj[x].erase(y);
            adj[y].erase(x);
        } else {
            st.pop();
            EC.push_back(x);
        }
    }
    reverse(EC.begin(), EC.end());
    for (int x : EC)
        cout << x << ' ';
}

int main()
{
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);

    cin >> t >> n;
    if (t == 1) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cin >> a[i][j];
                if (a[i][j] == 1) {
                    adj[i].insert(j);
                    deg[i]++;
                }
            }
        }
        cout << isEuler() << endl;
    } else {
        cin >> u;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cin >> a[i][j];
                if (a[i][j] == 1) {
                    adj[i].insert(j);
                    deg[i]++;
                }
            }
        }
        Euler(u);
    }
}

//3.4 CHU TRINH EULER
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int t, n, u, a[105][105], degIn[105], degOut[105];
set<int> adj[105];
vector<int> ADJ[105];
bool visited[105];

void dfs(int u, vector<int> graph[])
{
    visited[u] = true;
    for (int v : graph[u]) {
        if (!visited[v])
            dfs(v, graph);
    }
}

bool lien_thong_yeu()
{
    memset(visited, false, sizeof(visited));
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            cnt++;
            dfs(i, ADJ);
        }
    }
    return cnt == 1;
}

int isEuler()
{
    if (!lien_thong_yeu())
        return 0;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (abs(degIn[i] - degOut[i]) == 1)
            cnt++;
    }
    if (!cnt)
        return 1;
    else if (cnt == 2)
        return 2;
    else
        return 0;
}

void Euler(int u)
{
    stack<int> st;
    vector<int> EC;
    st.push(u);

    while (!st.empty()) {
        int x = st.top();
        if (!adj[x].empty()) {
            int y = *adj[x].begin();
            st.push(y);
            adj[x].erase(y);
            // adj[y].erase(x);
        } else {
            st.pop();
            EC.push_back(x);
        }
    }
    reverse(EC.begin(), EC.end());
    for (int x : EC)
        cout << x << ' ';
}

int main()
{
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);

    cin >> t >> n;
    if (t == 1) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cin >> a[i][j];
                if (a[i][j] == 1) {
                    adj[i].insert(j);
                    ADJ[i].push_back(j);
                    ADJ[j].push_back(i);
                    degOut[i]++;
                    degIn[j]++;
                }
            }
        }
        cout << isEuler() << endl;
    } else {
        cin >> u;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cin >> a[i][j];
                if (a[i][j] == 1) {
                    adj[i].insert(j);
                    ADJ[i].push_back(j);
                    ADJ[j].push_back(i);
                    degOut[i]++;
                    degIn[j]++;
                }
            }
        }
        Euler(u);
    }
}

//3.7 CHU TRINH HAMILTON
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, start, a[105][105], deg[105];
vector<int> adj[105];
vector<int> path;
vector<vector<int>> cycles;
bool visited[105];

void dfs(int u, int cnt)
{
    if (cnt == n) {
        for (int v : adj[u]) {
            if (v == start) {
                path.push_back(start);
                cycles.push_back(path);
                path.pop_back();
            }
        }
        return;
    }

    for (int v : adj[u]) {
        if (!visited[v]) {
            path.push_back(v);
            visited[v] = true;
            dfs(v, cnt + 1);
            visited[v] = false;
            path.pop_back();
        }
    }
}

int main()
{
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);

    cin >> n >> start;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1)
                adj[i].push_back(j);
        }
    }
    visited[start] = true;
    path.push_back(start);
    dfs(start, 1);
    for (auto x : cycles) {
        for (int y : x)
            cout << y << ' ';
        cout << endl;
    }
    cout << cycles.size() << endl;
}

//4.1. CAY KHUNG
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, t, s;
vector<int> adj[105];
vector<pair<int, int>> res;
bool vs[105];

void dfs(int u)
{
    vs[u] = true;
    for (int v : adj[u]) {
        if (!vs[v]) {
            res.push_back({ u, v });
            dfs(v);
        }
    }
}

void bfs(int u)
{
    queue<int> q;
    q.push(u);
    vs[u] = true;

    while (!q.empty()) {
        u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (!vs[v]) {
                vs[v] = true;
                q.push(v);
                res.push_back({ u, v });
            }
        }
    }
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);

    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);

    cin >> t >> n >> s;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int w;
            cin >> w;
            if (w == 1)
                adj[i].push_back(j);
        }
    }

    (t == 1 ? dfs(s) : bfs(s));

    if (res.size() == n - 1) {
        cout << n - 1 << endl;
        for (auto [u, v] : res) {
            if (u > v)
                swap(u, v);
            cout << u << ' ' << v << endl;
        }
    } else
        cout << 0 << endl;
}

//4.4 CAY KHUNG
#include <bits/stdc++.h>
using namespace std;
#define iii tuple<int, int, int>

struct edge {
    int x, y, w;
};

int n, s, a[105][105], par[105], d[105];
vector<pair<int, int>> adj[105];
bool used[105];

void Prim(int u)
{
    priority_queue<iii, vector<iii>, greater<iii>> q;
    vector<edge> MST;
    int res = 0;

    fill(d + 1, d + n + 1, 1e9);
    fill(par + 1, par + n + 1, -1);

    d[u] = 0;
    q.push({ 0, -1, u });

    while (!q.empty()) {
        auto [w, x, y] = q.top();
        q.pop();
        if (used[y])
            continue;

        used[y] = true;
        res += w;
        if (x != -1)
            MST.push_back({ x, y, w });

        for (auto [v, w2] : adj[y]) {
            if (!used[v] && w2 < d[v]) {
                d[v] = w2;
                par[v] = y;
                q.push({ w2, y, v });
            }
        }
    }

    if (MST.size() < n - 1) {
        cout << 0 << endl;
        return;
    }

    cout << res << endl;
    for (auto [u, v, w] : MST)
        cout << min(u, v) << ' ' << max(u, v) << ' ' << w << endl;
}

int main()
{
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);

    cin >> n >> s;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
            if (i != j && a[i][j] < 10000)
                adj[i].push_back({ j, a[i][j] });
        }
    }

    Prim(s);
}

//4.7. CAY KHUNG
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, m;
vector<tuple<int, int, int>> adj;
int par[105], sz[105];

int Find(int u)
{
    if (u == par[u])
        return u;
    return par[u] = Find(par[u]);
}

bool Union(int u, int v)
{
    u = Find(u), v = Find(v);
    if (u == v)
        return false;
    if (u > v)
        swap(u, v);
    sz[u] += sz[v];
    par[v] = u;
    return true;
}

void Kruskal()
{
    vector<tuple<int, int, int>> MST;
    int res = 0;
    sort(adj.begin(), adj.end());

    for (auto [w, x, y] : adj) {
        if (MST.size() == n - 1)
            break;
        if (Union(x, y)) {
            res += w;
            MST.push_back({ w, x, y });
        }
    }

    if (MST.size() < n - 1)
        cout << 0 << endl;
    else {
        cout << res << endl;
        for (auto [w, x, y] : MST)
            cout << x << ' ' << y << ' ' << w << endl;
    }
}

int main()
{
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        sz[i] = 1;
        par[i] = i;
    }

    for (int i = 0; i < m; i++) {
        int x, y, w;
        cin >> x >> y >> w;
        adj.push_back({ w, x, y });
    }

    Kruskal();
}

//5.1. DUONG DI NGAN NHAT
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define ii pair<int, int>

int n, s, t, par[105];
vector<ii> adj[105];

int main()
{
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);

    cin >> n >> s >> t;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int w;
            cin >> w;
            if (w > 0 && w <= 50)
                adj[i].push_back({ j, w });
        }
    }

    vector<int> d(n + 1, 1e9);
    d[s] = 0;
    priority_queue<ii, vector<ii>, greater<ii>> q;
    q.push({ 0, s });

    while (!q.empty()) {
        auto [dis, u] = q.top();
        q.pop();

        if (dis > d[u])
            continue;

        for (auto [v, w] : adj[u]) {
            if (d[v] > d[u] + w) {
                d[v] = d[u] + w;
                par[v] = u;
                q.push({ d[v], v });
            }
        }
    }

    if (d[t] == 1e9) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> path;
    cout << d[t] << endl;
    while (t != par[t]) {
        path.push_back(t);
        t = par[t];
    }
    reverse(path.begin(), path.end());
    for (int x : path)
        cout << x << ' ';
}

//5.7 DUONG DI NGAN NHAT
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int n, s, t, par[105];
vector<tuple<int, int, int>> e;

int main()
{
    freopen("BN.INP", "r", stdin);
    freopen("BN.OUT", "w", stdout);

    cin >> n >> s >> t;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int w;
            cin >> w;
            if (w && w <= 50)
                e.push_back({ i, j, w });
        }
    }

    vector<int> d(n + 1, 1e9);
    d[s] = 0;

    for (int i = 1; i <= n - 1; i++) {
        for (auto [u, v, w] : e) {
            if (d[v] > d[u] + w) {
                d[v] = d[u] + w;
                par[v] = u;
            }
        }
    }

    for (auto [u, v, w] : e) {
        if (d[v] > d[u] + w) {
            cout << -1 << endl;
            return 0;
        }
    }

    if (d[t] == 1e9) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> path;
    cout << d[t] << endl;
    while (t != par[t]) {
        path.push_back(t);
        t = par[t];
    }
    reverse(path.begin(), path.end());
    for (int x : path)
        cout << x << ' ';
}

//5.16. DUONG DI NGAN NHAT
#include <bits/stdc++.h>
using namespace std;

int n, a[105][105], e[105][105];

int main()
{
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);
    
    cin >> n;
    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
            if (i != j && a[i][j] <= 50)
                e[i][j] = j;
            else
                e[i][j] = -1;
        }

    for (int k = 1; k <= n; ++k)
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
                if (a[i][j] > a[i][k] + a[k][j]) {
                    a[i][j] = a[i][k] + a[k][j];
                    e[i][j] = e[i][k];
                }

    int res = -1, u = -1, v = -1;

    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= n; ++j)
            if (i != j && a[i][j] < 10000)
                if (res == -1 || a[i][j] > res || (a[i][j] == res && tie(i, j) < tie(u, v)))
                    res = a[i][j], u = i, v = j;

    if (res == -1) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> path;
    cout << u << ' ' << v << ' ' << res << endl;
    while (u != v) {
        path.push_back(u);
        u = e[u][v];
    }
    path.push_back(v);

    for (int node : path)
        cout << node << ' ';
    cout << endl;
}

*/