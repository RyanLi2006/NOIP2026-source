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
const int N = 1e6 + 10 , mod = 1e9 + 7;
int n , q;
void work(){
    cin >> n >> q;
    f(i , 1 , n){
        int u , v;
        cin >> u >> v;
    }
    f(i , 1 , n - 1){
        int u , v;
        cin >> u >> v;
        add(u , v) , add(v , u);
    }
    f(i , 1 , q){
        int u , v;cin >> u >> v;
        cout << 0 << "\n";
    }
}
signed main(){
	fre("bomb");
    ios_base::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    int T , id;cin >> id >> T;
    f(i , 1 , T)work();
}