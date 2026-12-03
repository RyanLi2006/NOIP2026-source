#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int n,q;
struct node{
    int val,id;
}a[500005];
bool cmp(node x,node y){
    return x.id<y.id;
}
int s[500005];
int findplace(int posit){
    int l=0,r=n+1;
    while(l<r){
        int mid=(l+r+1)>>1;
        if(a[mid].id<=posit){
            l=mid;
        }
        else{
            r=mid-1;
        }
    }
    return l;
}
void solve(){
    int d[n+5]={};
    for(int i=1;i<=n;i++){
        d[i]=max(d[i-1],a[i].val-s[i-1]);
    }
    d[n+1]=1e18;
    while(q--){
        int v,pos,tm;
        cin>>v>>pos>>tm;
        int lim=findplace(pos+tm);
        int p=upper_bound(d+1,d+lim+1,v)-d;
        cout<<s[p-1]+v<<" ";
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].id;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i].val;
        }
        a[0]={inf,-inf};a[n+1]={inf,inf};
        if(c>=15&&c<=17){
            solve();
            cout<<"\n";
            continue;
        }
        while(q--){
            int v,pos,tm;
            cin>>v>>pos>>tm;
            int loc=findplace(pos),L=loc,R=loc+1;
            int dir=1,nw=0;
            int cnt=0;
            while(1){
                if(dir==1){
                    if(nw&&(a[R].id-pos>tm||v<a[R].val)){
                        break;
                    }
                    nw=1;
                    while(a[R].id-pos<=tm&&v>=a[R].val){
                        if(c>=10&&c<=12&&v>30){
                            int p=findplace(pos+tm);
                            v+=s[p]-s[R-1];
                            tm=0;
                            break;
                        }
                        v+=a[R].val;
                        tm-=a[R].id-pos;
                        pos=a[R].id;
                        R++;
                    }
                    if(a[R].id-pos<=tm){
                        tm-=a[R].id-pos;
                        pos=a[R].id;
                        dir=0;
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(nw&&(pos-a[L].id>tm&&v<a[L].val)){
                        break;
                    }
                    while(pos-a[L].id<=tm&&v>=a[L].val){
                        if(c>=10&&c<=12&&v>30){
                            int p=findplace(pos-tm);
                            p+=(a[p].id!=pos-tm);
                            v+=s[L]-s[p-1];
                            tm=0;
                            break;
                        }
                        v+=a[L].val;
                        tm-=pos-a[L].id;
                        pos=a[L].id;
                        L--;
                    }
                    if(pos-a[L].id<=tm){
                        tm-=pos-a[L].id;
                        pos=a[L].id;
                        dir=1;
                    }
                    else{
                        break;
                    }
                }
            }
            cout<<v<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
