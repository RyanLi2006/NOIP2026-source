#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,T,n,q;
vector<int>a;
int x[N];
int b,y,r,add,pre_ans[N],pre_max[N],need[N];
void build(){
    for(int i=1;i<=n;i++){
        need[i]=max(a[i]-pre_ans[i-1],need[i-1]);
        cout<<need[i]<<" ";
    }
}
bool check(int idx){
    if(x[idx]-y>r)return 0;
    if(need[idx]>b)return 0;
    return 1;
}
void solve(){
    int l=0,r=n,mid;
    while(l<=r){
        mid=(l+r)/2;
        if(check(mid)){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    cout<<b+pre_ans[r]<<" ";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        a.resize(n+5);a.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre_ans[i]=pre_ans[i-1]+a[i];
            pre_max[i]=max(pre_max[i-1],a[i]);
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        build();
        while(q--){
            cin>>b>>y>>r;
            if(y<x[1]){
                solve();
                return 0;
            }
            add=1;
            int idx=upper_bound(x+1,x+1+n,y)-x-1;
            while(r>0&&idx>=0&&idx<=n){
                r-=x[idx+add]-y;
                idx+=add;
                y=x[idx];
                if(r<0||idx<=0||idx>n)break;
                if(b>=a[idx]){
                    b+=a[idx];
                    a[idx]=0;
                }else{
                    add*=-1;
                }
            }
            cout<<b<<" ";
            continue;
        }
        cout<<"\n";
    }
    return 0;
}
