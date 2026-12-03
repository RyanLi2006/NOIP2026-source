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
const int N = 5e5 + 10;
int n , q , a[N] , b[N] , st[N] , h , sum[N] , F[N];
vector<int>pre[N] , suf[N];
struct node{
    int p , x , r , id;
};
vector<node>vec[N];
int NOW;
void work(){
	//cerr << "ok\n";
    cin >> n >> q;
    f(i , 1 , n)cin >> a[i] , sum[i] = sum[i-1] + a[i];
    f(i , 1 , n)cin >> b[i];
    f(i , 1 , n + 1)vec[i].clear();
    // if(NOW == 95630){
	// 	cerr << n << " " << q << "\n";
	// 	f(i , 1 , n)cerr << a[i] << " ";cerr << "\n";
	// 	f(i , 1 , n)cerr << b[i] << " ";cerr << "\n";
	// }
    f(i , 1 , q){
        int p , x , t;
        cin >> x >> p >> t;
        // if(NOW == 95630){
		// 	cerr << x << " " << p << " " << t << "\n";
		// }
        int pos = lower_bound(b + 1 , b + 1 + n , p) - b;
        vec[pos].pb({p , x , t , i});
    }
    f(i , 1 , n + 1)pre[i].clear() , suf[i].clear();
    h = 0;
    // a[n+1] = 1e18 , b[n+1] = 1e18;
    d(i , 1 , n){
        while(h && a[st[h]] <= a[i]*2)h --;
        st[++h] = i;
        d(j , 1 , h)suf[i].pb(st[j]);
        // suf[i].pb(n+1);
    }
    h = 0;
    f(i , 1 , n){
        while(h && a[st[h]] <= a[i]*2)h --;
        st[++h] = i;
        d(j , 1 , h)pre[i].pb(st[j]);
        // pre[i].pb(0);
    }
    //f(i , 1 , n){
	//	for(int x : suf[i])cout << x << " ";cout << "\n";
	//}
	//f(i , 1 , n){
	//	for(int x : pre[i])cout << x << " ";cout << "\n";
	//}
    f(i , 1 , n + 1){
        for(node A : vec[i]){
            int nowsuf = 0 , nowpre = 0 , now = A.p , R = 0 , l = i , r = i - 1;
            while(1){
                int tag = 0 , flg = 0;
                while(nowsuf < (int)suf[i].size()){
                    //cerr << sum[suf[i][nowsuf]-1] - sum[l-1] << " " << A.x << " " << a[suf[i][nowsuf]] << "\n";
                    if(sum[suf[i][nowsuf]-1] - sum[l-1] + A.x < a[suf[i][nowsuf]]){
						//cerr << R + b[suf[i][nowsuf]] - now << " " << A.r << "\n";
                        if(R + b[suf[i][nowsuf]] - now > A.r){
                            flg = 1;
                            r = max(r , (int)(upper_bound(b + 1 , b + 1 + n , now + A.r - R) - b - 1));
                            break;
                        }
                        //cout << b[suf[i][nowsuf]] - now << "\n";
                        R += b[suf[i][nowsuf]] - now;
                        r = max(r , suf[i][nowsuf]-1) , now = b[suf[i][nowsuf]];
                        break;
                    }
                    else {
                        nowsuf ++ , tag = 1;
                    }
                }
                //cout << nowsuf << " " << (nowsuf >= (int)suf[i].size()) << "\n";
                if(nowsuf >= (int)suf[i].size()){
                    r = max(r , (int)(upper_bound(b + 1 , b + 1 + n , now + A.r - R) - b - 1));
                    break;
                }
                //cout << flg << "\n";
                if(flg)break;
                //cout << A.id << " : reach" << "\n";
                while(nowpre < (int)pre[i-1].size()){
					//cout << sum[r] - sum[pre[i-1][nowpre]] + A.x << " " << a[pre[i-1][nowpre]] << "\n";
                    if(sum[r] - sum[pre[i-1][nowpre]] + A.x < a[pre[i-1][nowpre]]){
                        if(R + now - b[pre[i-1][nowpre]] > A.r){
                            flg = 1;
                            l = min(l , (int)(lower_bound(b + 1 , b + 1 + n , now - (A.r - R)) - b));
                            break;
                        }
                        //cout << now - b[pre[i-1][nowpre]] << "\n";
                        R += now - b[pre[i-1][nowpre]];
                        l = min(l , pre[i-1][nowpre]+1) , now = b[pre[i-1][nowpre]];
                        break;
                    }
                    else {
                        nowpre ++ , tag = 1;
                    }
                }
                if(flg)break;
                //cout << nowpre << " " << pre[i-1].size() << "\n";
                if(nowpre >= (int)pre[i-1].size()){
                    l = min(l , (int)(lower_bound(b + 1 , b + 1 + n , now - (A.r - R)) - b));
                    break;
                }
                if(!tag)break;
            }
            //cout << l << " " << r << " " << A.x << "\n";
            F[A.id] = sum[r] - sum[l-1] + A.x;
        }
    }
    f(i , 1 , q)cout << F[i] << " ";cout << "\n";
}
signed main(){
	fre("brave");
    ios_base::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    int T , id;cin >> id >> T;
    f(i , 1 , T){
		NOW = i;
		work();
		//if(T % 1000 == 0)cerr << T << "\n";
	}
}
/*
0 1
6 6
952869238 748232266 177136969 488367554 16498329 191938551 
273364071 273364072 273364089 273364108 273364110 273364129 
118571769 273364057 471
441177908 273364100 29
647825449 273364084 520
641400580 273364053 657
742200756 273364054 267
90148552 273364142 213

*/
