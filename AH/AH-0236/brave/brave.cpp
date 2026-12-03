#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e6+5;
int c,t;
struct node{
    int num,val,x;
}arr[MAXN];
int a[MAXN];
signed main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>arr[i].val;
            arr[i].num=i;
        }
        for(int i=1;i<=n;i++){
            cin>>arr[i].x;
        }
        for(int i=1;i<=n;i++){
            a[i]=arr[i].x;
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int flag=0;
            int k=0;
            int s=upper_bound(a+1,a+1+n,y)-a;
            for(int i=s;i<=n;i++){
                r-=min(a[i]-a[i-1],a[i]-y);
                k+=min(a[i]-a[i-1],a[i]-y);
                if(r>=0){
                    if(b>=arr[i].val){
                        b+=arr[i].val;
                    }else{
                        flag=1;
                        break;
                    }
                }
            }
            if(flag){
                r-=k;
                for(int i=s-1;i>=1;i--){
                    r-=min(a[i]-a[i+1],a[i]-y);
                    if(r>=0){
                        if(b>=arr[i].val){
                            b+=arr[i].val;
                        }else{
                            break;
                        }
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
