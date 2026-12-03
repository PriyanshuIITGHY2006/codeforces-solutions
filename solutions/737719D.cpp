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
void solve() {
  int n, k, x;
  r(n, k, x);
  if(k%2==0){
    if(n%4!=3)
    {NO return;}
    int b = 63 - __builtin_clzll(x);
    vi hikka;
    rep(i, 1, n + 1) {
      if ((i >> b) & 1) hikka.pb(i);
    }
    if (k > sz(hikka)) { NO return; }
    YES
    vi used(n + 1, 0);
    rep(i, 0, k - 1) {
      int v = hikka[i];
      if (v == x) {
        used[v] = 1;
        o(1, v);
      } else {
        used[v] = used[v ^ x] = 1;
        o(2, v, v ^ x);
      }
    }
    vi rem;
    rep(i, 1, n + 1) if (!used[i]) rem.pb(i);
    cout << sz(rem) << " ";
    pv(rem);
  }
  else {
    if (n % 4 == 1) {
      if (x != 1) { NO return; }
      if (k > ((n - 1) / 2) + 1) { NO return; }
      int excess = (n - 1) / 2 + 1 - k;
      YES
      rep(i, 1, k) {
        o(2, 2 * i, 2 * i + 1);
      }
      vi rem;
      rem.pb(1);
      rep(i, 2 * k, n + 1) rem.pb(i);
      cout << sz(rem) << " ";
      pv(rem);
    }
    else if (n % 4 == 2) {
      if (x != n + 1) { NO return; }
      int g = 1LL << (63 - __builtin_clzll(n));
      int hulle = n - g + 1;
      if (k > hulle) { NO return; }
      YES
      vi used(n + 1, 0);
      rep(v, g, g + k - 1) {
        used[v] = used[v ^ x] = 1;
        o(2, v, v ^ x);
      }
      vi rem;
      rep(i, 1, n + 1) if (!used[i]) rem.pb(i);
      cout << sz(rem) << " ";
      pv(rem);
    }
    else if (n % 4 == 0) {
      if (x != n) { NO return; }
      int g = 1LL << (63 - __builtin_clzll(n));
      int hulle = n - g + 1;
      if (k > hulle) { NO return; }
      YES
      vi used(n + 1, 0);
      rep(v, g, g + k - 1) {
        used[v] = used[v ^ x] = 1;
        o(2, v, v ^ x);
      }
      vi rem;
      rep(i, 1, n + 1) if (!used[i]) rem.pb(i);
      cout << sz(rem) << " ";
      pv(rem);
    }
    else if (n % 4 == 3) {
      if (x != 0) { NO return; }
      if (k > ((n - 3) / 4 + 1)) { NO return; }
      YES
      if (k > 1) {
        o(3, 1, 2, 3);
        rep(i, 1, k - 1) {
          o(4, 4 * i, 4 * i + 1, 4 * i + 2, 4 * i + 3);
        }
      }
      vi rem;
      int st = (k == 1 ? 1 : 4 * (k - 1));
      rep(i, st, n + 1) rem.pb(i);
      cout << sz(rem) << " ";
      pv(rem);
    }
  }
}

signed main() {
  fastIO();
  int t = 1;
  cin >> t;
  while (t--)
    solve();
  return 0;
}