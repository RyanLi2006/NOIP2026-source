#include<bits/stdc++.h>


using namespace std;
int n,q,c,t;
int a[500010],x[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        memset(a,0,sizeof a);
        memset(x,0,sizeof x);
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[n+1]=2e9;
        for(int i=1;i<=q;i++){
            int b,y,r;

            cin>>b>>y>>r;
            int L=0,R=n+1;
            while(L<=R){
                int mid=L+R>>1;
                if(x[mid]>y)R=mid-1;
                else L=mid+1;
            }
            R=L;
            L=R-1;
            int d=1;
            while(1){
                if(L==0&&d==0||R==n+1&&d==1)break;
                if(d==1){
                    if(r<x[R]-y)break;
                    if(a[R]<=b){
                        r-=x[R]-y;
                        b+=a[R];
                        if(r<=0)break;
                        y=x[R];
                        R++;
                    }else{
                        r-=x[R]-y;
                        if(r<=0)break;
                        y=x[R];
                        d^=1;
                    }
                }else{
                    if(r<y-x[L])break;
                    if(a[L]<=b){

                        r-=y-x[L];
                        b+=a[L];
                        if(r<=0)break;
                        y=x[L];

                        L--;
                    }else{
                        r-=y-x[L];
                        if(r<=0)break;
                        y=x[L];
                        d^=1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
