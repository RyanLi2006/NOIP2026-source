#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
ll c,t,n,q,b,y,r,last[N],cnt;
pair<ll,ll>k[N];//x,v
bool cmp(pair<ll,ll>x,ll y){return x.first<y;}
int main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++)cin >> k[i].second;
        for(int i=1;i<=n;i++)cin >> k[i].first;
        sort(k+1,k+n+1);
        while(q--){
            cin >> b >> y >> r;
            ll p=lower_bound(k+1,k+n+1,y,cmp)-k;
            cnt=1,memset(last,0,sizeof(ll)*(n+1));
            for(ll L=p,R=p-1,stp=1;;){
                if(stp==1){
                    if(R+1>n)break;
                    auto[x,v]=k[R+1];
                    if(x-y>r)break;
                    r-=x-y,y=x;
                    if(b>=v)b+=v,R++,cnt++;
                    else{
                        stp=-1;
                        if(last[R+1]==cnt)break;
                        last[R+1]=cnt;
                    }
                }else{
                    if(L-1<1)break;
                    auto[x,v]=k[L-1];
                    if(y-x>r)break;
                    r-=y-x,y=x;
                    if(b>=v)b+=v,L--,cnt++;
                    else{
                        stp=1;
                        if(last[L-1]==cnt)break;
                        last[L-1]=cnt;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}