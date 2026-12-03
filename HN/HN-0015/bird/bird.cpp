#include<bits/stdc++.h>
#define int long long
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define fi first
#define sc second
#define pii pair<int , int>
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define lowbit(x) ((x)&-(x))
#define pb push_back
using namespace std;
const int N = 500 + 10 , mod = 1e9 + 7;
int n , a[N] , p[N] , k,  pw[N] , s[N];
int ans = 0;
map<int,int>mp;
void dfs(int u){
	int b[7];
	int res = 0;
	f(i , 1 , n)res = res * (n + 2) + a[i] + 1;
	if(!mp[res]){
		mp[res] = 1;
		int all = 1;
		f(i , 1 , n)all = all * pw[a[i]] % mod;
		(ans += all) %= mod;
	}
	else return;
    if(u > n * n * n)return ;
    f(i , 1 , n)b[i] = a[i];
    f(l , 1 , n){
        f(r , l , n){
            f(k , l , r){
                f(o , l , r)a[o] = k;
                dfs(u + 1);
                f(i , l , r)a[i] = b[i];
            }
        }
    }
    
}
void work(){
    cin >> n >> k , mp.clear();
    pw[0] = 1;
    ans = 0;
    f(i , 1 , n)cin >> a[i];
    f(i , 1 , n)pw[i] = pw[i-1] * k % mod;
    dfs(1);
    cout << ans << "\n";
    //cerr << n << " " << k << "\n";
}
signed main(){
	fre("bird");
    ios_base::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    int T , id;cin >> id >> T;
    f(i , 1 , T)work();
}
/*
0 1
2 1
1 2

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 2
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0

0 1
3 1
1 2 3
*/
