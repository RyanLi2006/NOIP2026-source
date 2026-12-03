#include<bits/stdc++.h>
#define int long long
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define fi first
#define sc second
#define pii pair<int , int>
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define lowbit(x) ((x)&-(x))
using namespace std;
const int N = 1e6 + 10;
int x , y , ans;
void solve(int i){
    int val = (i - x % i) % i;
    ans = min(ans , (x + val) * (y + val) / __gcd(x + val , y + val));
}
void work(){
    cin >> x >> y;
    if(x < y)swap(x , y);
    ans = x * y / __gcd(x , y);
    for(int i = 1;i * i <= x - y;i ++){
        if((x - y) % i == 0){
            solve(i) , solve((x-y)/i);
        }
    }
    cout << ans << "\n";
}
signed main(){
	fre("chord");
    ios_base::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    int T , id;cin >> id >> T;
    while(T --)work();
}
