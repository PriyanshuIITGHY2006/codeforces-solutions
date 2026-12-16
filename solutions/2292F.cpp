/*
 * ██████╗ ██████╗ ██╗██╗   ██╗ █████╗ ███╗   ██╗███████╗██╗  ██╗██╗   ██╗
 * ██╔══██╗██╔══██╗██║╚██╗ ██╔╝██╔══██╗████╗  ██║██╔════╝██║  ██║██║   ██║
 * ██████╔╝██████╔╝██║ ╚████╔╝ ███████║██╔██╗ ██║███████╗███████║██║   ██║
 * ██╔═══╝ ██╔══██╗██║  ╚██╔╝  ██╔══██║██║╚██╗██║╚════██║██╔══██║██║   ██║
 * ██║     ██║  ██║██║   ██║   ██║  ██║██║ ╚████║███████║██║  ██║╚██████╔╝
 * ╚═╝     ╚═╝  ╚═╝╚═╝   ╚═╝   ╚═╝  ╚═╝╚═╝  ╚═══╝╚══════╝╚═╝  ╚═╝ ╚═════╝
 */
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#ifndef ONLINE_JUDGE
#include "templates/debug.hpp"
#else
#define dbg(x)
#define dbg2(x, y)
#define dbg3(x, y, z)
#define dbgv(v)
#define dbgvv(vv)
#define dbgm(m)
#define dbgp(p)
#define dbgg(g)
#define dbgg_un(g)
#define dbgf(v)
#define dbg_range(b, e)
#define dbg_if(c, x)
#define dbg_diff(a, b)
#define dbg_assert(c, ...)
#define dbg_time()
#define here()
#define SCOPE(name)
#define TIMER(name)
#define TICK(name)
#define TICKL(name, label)
#define WATCH(type, name, init) type name = init
#define DBG_SEP(label)
#define DBG_BANNER(s)
#endif
#define int long long
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vs = vector<string>;
using vpii = vector<pii>;
using vpll = vector<pll>;
using vvi = vector<vi>;
using vvll = vector<vll>;
using ordered_set = tree<int, null_type, less<int>, rb_tree_tag,
                         tree_order_statistics_node_update>;
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const int IINF = 1e9;
const ld EPS = 1e-9;
const ld PI = acos((ld)-1);
#define fastIO()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define mp make_pair
#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define per(i, a, b) for (int i = (b) - 1; i >= (a); --i)
#define each(a, x) for (auto &a : (x))
#define srt(v) sort(all(v))
#define rsrt(v) sort(rall(v))
#define uni(v)                                                                 \
  srt(v);                                                                      \
  (v).erase(unique(all(v)), (v).end())
#define sm(v) accumulate(all(v), 0LL)
#define mn(v) *min_element(all(v))
#define mx(v) *max_element(all(v))
#define rev(v) reverse(all(v))
#define popcnt(x) __builtin_popcountll(x)
#define lsb(x) ((x) & -(x))
#define nl cout << "\n"
#define rv(v)                                                                  \
  for (auto &_x : (v))                                                         \
    cin >> _x;
#define pv(v)                                                                  \
  {                                                                            \
    for (int _i = 0; _i < sz(v); _i++)                                         \
      cout << (v)[_i] << " \n"[_i + 1 == sz(v)];                               \
  }
#define pvn(v)                                                                 \
  for (auto &_x : (v))                                                         \
  cout << _x << "\n"
#define pv2(vv)                                                                \
  for (auto &_r : (vv)) {                                                      \
    for (int _i = 0; _i < sz(_r); _i++)                                        \
      cout << _r[_i] << " \n"[_i + 1 == sz(_r)];                               \
  }
#define rv2(vv, r, c)                                                          \
  {                                                                            \
    (vv).assign((r), decltype((vv)[0])(c));                                    \
    for (auto &_r : (vv))                                                      \
      for (auto &_x : _r)                                                      \
        cin >> _x;                                                             \
  }
template <typename T> vi mkv(int n, T v = 0) { return vi(n, v); }
template <typename T> vector<T> mkvt(int n, T v = {}) {
  return vector<T>(n, v);
}
template <typename T> vector<vector<T>> mkv2(int r, int c, T v = {}) {
  return vector<vector<T>>(r, vector<T>(c, v));
}
inline vi iota_v(int n, int s = 0) {
  vi a(n);
  iota(all(a), s);
  return a;
}
template <typename A, typename B> void rp(pair<A, B> &p) {
  cin >> p.first >> p.second;
}
template <typename A, typename B> void pp(const pair<A, B> &p) {
  cout << p.first << " " << p.second << "\n";
}
template <typename T = int> vector<T> rvec(int n) {
  vector<T> v(n);
  for (auto &x : v)
    cin >> x;
  return v;
}
// Read r lines of a string grid
inline vs rvg(int r) {
  vs g(r);
  for (auto &s : g)
    cin >> s;
  return g;
}
template <typename... T> void r(T &...args) { ((cin >> args), ...); }
template <typename T, typename... Args> void o(T first, Args... args) {
  cout << first;
  ((cout << " " << args), ...);
  cout << "\n";
}
int fdiv(int a, int b) { return a / b - ((a % b) < 0); }
int cdiv(int a, int b) { return a / b + ((a % b) > 0); }
int rdiv(int a, int b) { return fdiv(2 * a + b, 2 * b); }
int fmod(int a, int b) {
  int r = a % b;
  return r + (b & -(r < 0));
}
int cntdiv(int l, int r, int d) { return fdiv(r, d) - fdiv(l - 1, d); }
int cntmod(int l, int r, int d, int k) {
  return fdiv(r - k, d) - fdiv(l - 1 - k, d);
}
#define YES cout << "YES\n";
#define NO cout << "NO\n";
struct DSU {
    vi parent, rank_;
    DSU(int n) : parent(n+1), rank_(n+1, 0) { iota(all(parent), 0); }
    int find(int i) { return parent[i] == i ? i : parent[i] = find(parent[i]); }
    bool unite(int i, int j) {
        i = find(i); j = find(j);
        if (i == j) return false;
        if (rank_[i] < rank_[j]) swap(i, j);
        parent[j] = i;
        if (rank_[i] == rank_[j]) rank_[i]++;
        return true;
    }
    bool same(int i, int j) { return find(i) == find(j); }
    int size(int i) { return rank_[find(i)]; }
};
void solve() {
  int n, m; r(n, m);
  vvi adj(n+1), ab(n+1, vi(2, 0));
  vector<vpii> g(n+1);                 
  DSU a(n);
  vector<tuple<int, int, int>> hi;
  rep(i, 0, m){
    int u, v, t; r(u, v, t);
    hi.pb(make_tuple(u, v, t));
    a.unite(u, v);
    g[u].pb({v, t-1});                 
    g[v].pb({u, t-1});                 
    ab[u][t-1]++;
    ab[v][t-1]++;
  }
  rep(i, 1, n+1){
    a.find(i);
  }
  dbgp(ab);
  vi truth(n+1, 0);
  queue<int> qu;                       
  rep(i, 1, n+1){
    if(ab[i][0] && ab[i][1]) truth[i] = 1;
    else qu.push(i);                   
  }
  while(!qu.empty()){                  
    int u = qu.front(); qu.pop();      
    for(auto [v, c] : g[u]){           
      if(truth[v] && --ab[v][c] == 0){ 
        truth[v] = 0;                  
        qu.push(v);                    
      }                                
    }                                  
  }                                    
  for(auto [p,q,r] : hi){
    if(truth[p] && truth[q]) {
      adj[p].pb(q);
      adj[q].pb(p);
    }
  }
  dbgp(adj);
  vi op(n+1);
  vi visited(n+1, 0);
  for(int i = 1; i<n+1; i++){
    if(!visited[i]){
      auto dfs = [&](auto && self, int u, int p)->void{
        for(auto it : adj[u]){
          visited[u] = 1;
          if(visited[it] && it!=p) op[u] = 1;
          else if(!visited[it]){
            self(self, it, u);
          }
        }
      };
      dfs(dfs, i, 0);
    }
  }
  map<int, vi> mo;
  rep(i, 1, n+1){
    mo[a.parent[i]].pb(i);
  }
  int ans = 0;
  for(auto it : mo){
    for(auto it1 : it.se){
      if(op[it1]) {ans++; break;}
    }
  }
  o(ans);
}

signed main() {
  fastIO();
  int t = 1;
  cin >> t;
  while (t--)
    solve();
  return 0;
}