#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N];
int link[N],rink[N];
int tag[N];
ll pd[N],td[N];
ll b,y,r;
int Find(int u){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(x[mid]<u) l=mid+1;
        else r=mid;
    }
    return (x[l]>u?l:-1);
}
ll Find2(int p,int t){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(p<pd[mid]||t<td[mid]) r=mid-1;
        else l=mid;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        if(c>=15&&c<=17){
            ll p=0,pcnt=0,tcnt=0;
            x[0]=-1e9;
            for(int i=1;i<=n;i++){
                tcnt+=x[i]-x[i-1];
                if(p<a[i]) pcnt+=a[i]-p,p=a[i];
                pd[i]=pcnt,td[i]=tcnt;
            }
        }
        while(q--){
            cin>>b>>y>>r;
            if(c>=15&&c<=17){
                cout<<Find2(b,r+(y+1e9))<<"/n";
                continue;
            }
            int f=Find(y),d=1;
            for(int i=1;i<=n;i++) rink[i]=(i<n?(i+1):-2);
            for(int i=1;i<=n;i++) link[i]=(i>1?(i-1):-1);
            for(int i=1;i<=n;i++) tag[i]=0;
            while(r){
                if(f<0) break;
                if(abs(y-x[f])>r) break;
                r-=abs(y-x[f]);
                y=x[f];
                if(b<a[f]){
                    if(tag[f]) break;
                    tag[f]=1;
                    d*=-1;
                    if(d>0) f=rink[f];
                    else f=link[f];
                }
                else{
                    b+=a[f];
                    if(link[f]>0) rink[link[f]]=rink[f];
                    if(rink[f]>0) link[rink[f]]=link[f];
                    if(d>0) f=rink[f];
                    else f=link[f];
                }
            }
            cout<<b<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
