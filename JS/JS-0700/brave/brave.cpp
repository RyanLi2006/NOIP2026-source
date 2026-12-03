#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int b,y,r;
int a[500005],x[500005],cc[500005];
int v[50005][40],v2[50005][40];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    if(c==1||c==2||c==4||c==5||c==6)
    while(T--){
    map<int,int>mp,id;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    while(q--){
    cin>>b>>y>>r;
    for(int i=1;i<=n;i++){
        mp[x[i]]=1;
        id[x[i]]=i;
    }
    int f=1;
    for(int t=1;t<=r&&y>=x[1]&&y<=x[n];t++){
        y+=f;
        if(mp[y]==1){
            if(b>=a[id[y]]){
                b+=a[id[y]];
                mp[y]=0;
            }
            else{
                f=-1;
            }
        }
    }
    printf("%lld ",b);
    }
    printf("\n");
    }
    else
    while(T--){
    memset(v,0,sizeof(v));
    memset(v2,0,sizeof(v2));
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        cc[i]=cc[i-1]+a[i];
    }
    v[n][a[n]]=n;
    for(int i=n-1;i>=1;i--){
        for(int j=0;j<=35;j++)v[i][j]=v[i+1][j];
        v[i][a[i]]=i;
    }
    v2[1][a[1]]=1;
    for(int i=2;i<=n;i++){
        for(int j=0;j<=35;j++)v2[i][j]=v2[i-1][j];
        v2[i][a[i]]=i;
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    while(q--){
        cin>>b>>y>>r;
        int i=upper_bound(x+1,x+1+n,y)-x-1,j=i+1;
        int f=1;
        int st=j,yb=b,far=y+r,yy=y,ans=b;
        for(;i>=0&&j<=n&&i<=n&&j>=0;){
            if(f==1){
                //cout<<b<<" "<<j<<endl;
                if(r-(x[j]-y)<0){
                    break;
                }
                if(a[j]>b){
                    //cout<<j<<" "<<a[j]<<" "<<b<<endl;
                    f=-1;
                    r-=(x[j]-y);
                    y=x[j];
                    continue;
                }
                b+=a[j];
                r-=(x[j]-y);
                y=x[j];
                int ff=1e9;
                for(int k=b+1;k<=35;k++)if(v[j][k]&&v[j][k]!=j){ff=min(v[j][k],ff);}
                //cout<<ff<<endl;
                if(ff==1e9||x[ff]>far){
                    int id=upper_bound(x+1,x+1+n,far)-x-1;
                    ans=cc[id]-cc[j]+b;
                    break;
                }
                b+=cc[ff-1]-cc[j];
                r-=x[ff-1]-x[j];
                y=x[ff-1];
                j=ff;
                ans=b;
            }
            else{
                if(r-(y-x[i])<0)break;
                //cout<<b<<" "<<i<<" "<<a[i]<<endl;
                if(a[i]>b){
                    break;
                }
                b+=a[i];
                r-=(y-x[i]);
                y=x[i];
                int ff=-1;
                for(int k=b;k<=35;k++){
                    if(v2[i][k]&&v2[i][k]<i){ff=max(v2[i][k],ff);}
                }
                if(ff==-1||x[ff]<y-r){
                    int id=lower_bound(x+1,x+1+n,y-r)-x;
                    ans=cc[i-1]-cc[id-1]+b;
                    break;
                }
                b+=cc[i-1]-cc[ff];
                r-=x[i]-x[ff+1];
                y=x[ff+1];
                i=ff;
                ans=b;
                }
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
/*
6 6
10 30 19 26 15 19
-5 -2 1 4 7 14
10 8 528785641381572
*/
