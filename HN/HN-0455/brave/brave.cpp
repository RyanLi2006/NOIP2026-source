#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=6e5+10;
int a[N],x[N],sum[N];

void workA(){
    int n,q;cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>a[i];
    for (int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        bool f=1;
        int R=lower_bound(x+1,x+n+1,y)-x;
        int L=upper_bound(x+1,x+n+1,y)-x-1;
        if (x[R]==y)R++;
        if (x[L]==y)L--;
        // cout<<"----------------"<<endl;
        // cout<<y<<"->"<<x[L]<<" "<<x[R]<<endl;
        while(r>0){
            int p;
            if (f==1){
                p=R;
            }else{
                p=L;
            }
            if (p==0||p==n+1)break;
            if (a[L]>b&&a[R]>b)break;
            // cout<<p<<endl;
            int cost=abs(x[p]-y);
            r-=cost;
            if (r<0)break;
            y=x[p];
            if (a[p]>b){
                f=!f;
            }else{
                if (f==1)R++;
                else L--;
                b+=a[p];
            }
        }
        if (q>0)cout<<b<<" ";
        else cout<<b; 
    }
    cout<<endl;
}

void workB(){
    int n,q;cin>>n>>q;
    for (int i=1;i<=n;i++)sum[i]=0;
    for (int i=1;i<=n;i++){
        cin>>a[i];sum[i]=sum[i-1]+a[i];
    } 
    for (int i=1;i<=n;i++) cin>>x[i];
    x[0]=0;
    x[n+1]=LLONG_MAX;
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        bool f=1;
        int R=lower_bound(x+1,x+n+1,y)-x;
        int L=upper_bound(x+1,x+n+1,y)-x-1;
        if (x[R]==y)R++;
        if (x[L]==y)L--;
        // cout<<"----------------"<<endl;
        // cout<<y<<"->"<<x[L]<<" "<<x[R]<<endl;
        while(r>0){
            int p;
            if (f==1){
                p=R;
            }else{
                p=L;
            }
            if (p==0||p==n+1) break;
            if (a[L]>b&&a[R]>b) break;
            // cout<<p<<endl;
            int cost=abs(x[p]-y);
            r-=cost;
            if (r<0)break;
            y=x[p];
            if (a[p]>b){
                f=!f;
            }else{
                if (f==1)R++;
                else L--;
                b+=a[p];
            }
            if (b>=30)break;
        }
        if (b>=30){
            if (f==1){
                int g=upper_bound(x+R,x+n+1,y+r)-x-1;
                int tmp=sum[g]-sum[R-1];
                b+=tmp;
            }else{
                int g=lower_bound(x+1,x+L+1,y-r)-x;
                int tmp=sum[L]-sum[g-1];
                b+=tmp;
            }
        }
        if (q>0)cout<<b<<" ";
        else cout<<b;
    }
    cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    for (int i=1;i<=t;i++){ 
        // cout<<i<<"---------"<<endl;
        if(c==0||c==3||10<=c<=12){
            workB();
        }else workA();
    }

    return 0;
} 