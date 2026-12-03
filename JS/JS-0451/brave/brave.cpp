#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N = 5e5+5;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const ll MINF = -INF;
ll power[N];
ll pos[N];
ll nxt[N];
ll pre[N];
ll dist[N];//dist[i] = i->
ll n,q;
ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}
int query(ll mpos){
    int l = 1,r = n;
    int mid;
    while(r > l){
        mid = (l + r) >> 1;
        if (pos[mid] < mpos){
            l = mid+1;
        } else if(pos[mid] >= mpos){
            r = mid;
        } else{
            return mid;
        }
    }
    return l+1;
}
int main(){
    int c,t;
    cin >> c >> t;
    while(t--){
        scanf("%lld%lld",&n,&q);
        ll maxpos = MINF;
        ll minpos = INF;
        for(int i = 1;i <= n;i++){
            scanf("%lld",&power[i]);
        }
        for(int i = 1;i <= n;i++){
            scanf("%lld",&pos[i]);
            maxpos = max(maxpos,pos[i]);
            minpos = min(minpos,pos[i]);
        }
        while(q--){
            for(int i = 1;i <= n;i++){
                nxt[i] = i+1;
                pre[i] = i-1;
                if(i < n)dist[i]= pos[i+1] - pos[i];
            }
            ll att,mpos,time;
            scanf("%lld%lld%lld",&att,&mpos,&time);
            bool face = 1;//1 right -1 left
            int i = query(mpos);
            int flag = 0;
            for(int j = max(i-5,1);j <= min((int)n,i+5);j++){
                int m = pos[j];
                if(m >= mpos){
                    i = j;
                    flag = 1;
                    break;
                }
                if(flag ==0){
                    i = n+1;
                }

            }
            time -= pos[i]-mpos;
            if(time < 0){
                cout << att << ' ';
                continue;
            }
            while(time >= 0){//dabudadeguo
                if(power[i] <= att){// i guawu now
                    att += power[i];
                    pre[i+1] = i-1;
                    nxt[i-1] = i+1;
                    dist[i-1] = dist[i] + dist[i-1];

                }

            }
        }
    }
    return 0;
}
