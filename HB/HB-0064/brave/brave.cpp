#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,q;
ll a[500005],b[500005],y[500005],r[500005],x[500005],vis[500005],book[500005];
ll pre[500005];
void solve2(int i){
    ll pos=y[i],now=b[i],tim=0,flag=0,cntt=0;
    for(int i=1;i<=n;i++) vis[i]=0,book[i]=0;
    while(tim<=r[i]){
        if(flag==0){
            if(pos>=x[n]){
                break;
            }
            ll newpos=upper_bound(x+1,x+n+1,pos)-x;  //xia biao
            tim+=x[newpos]-pos;
            pos=x[newpos];
            if(tim>r[i]) break;
            if(vis[newpos]) continue;
            if(now>=a[newpos]){
                now+=a[newpos];
                if(book[newpos]==2) cntt--;
                book[newpos]=0;
                vis[newpos]=1;
            }else{
                book[newpos]++;
                if(book[newpos]==2) cntt++;
                flag=1;
            }
        }else{
            if(pos<=x[1]){
                break;
            }
            ll newpos=lower_bound(x+1,x+n+1,pos)-x-1;
            tim+=pos-x[newpos];
            pos=x[newpos];
            if(tim>r[i]) break;
            if(vis[newpos]) continue;
            if(now>=a[newpos]){
                now+=a[newpos];
                if(book[newpos]==2) cntt--;
                book[newpos]=0;
                vis[newpos]=1;
            }else{
                book[newpos]++;
                if(book[newpos]==2) cntt++;
                flag=0;
            }
        }
        if(cntt>=2) break;
    }
    cout<<now<<" ";
}
void solve3(int i){
    if(b[i]>30){
        if(y[i]>x[n]){
            cout<<"0 ";
            return;
        }
        int pos=lower_bound(x+1,x+n+1,y[i])-x;
        int pos2;
        if(y[i]+r[i]>x[n]) pos2=n;
        else pos2=lower_bound(x+1,x+n+1,y[i]+r[i])-x;
        cout<<pre[pos2]-pre[pos-1]<<" ";
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int j=1;j<=q;j++){
            cin>>b[j]>>y[j]>>r[j];
            if(c<=9) solve2(j);
            if(c==10||c==11||c==12){
                solve3(j);
            }
        }
        cout<<"\n";
    }
    return 0;
}