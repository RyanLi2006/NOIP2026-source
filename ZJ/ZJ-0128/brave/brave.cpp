#include<iostream>
#include<algorithm>
using namespace std;
namespace YuJH{
    int n,q;
    long long a[500010],b[500010];
    long long st[20][500010];
    long long query(int x,int y){
        if(x>y)
            return 0;
        int k=__lg(y-x+1);
        return max(st[k][x],st[k][y-(1<<k)+1]);
    }
    long long x[500010];
    int main(){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=b[i-1]+a[i];
        }
        for(int i=0;i<=19;i++)
            for(int j=0;j<=n+1;j++)
                st[i][j]=0;
        for(int i=1;i<=n;i++)
            st[0][i]=a[i];
        for(int i=1,l=2;i<=19;i++,l<<=1)
            for(int j=1;j+l-1<=n;j++)
                st[i][j]=max(st[i-1][j],st[i-1][j+(l>>1)]);
        for(int i=1;i<=n;i++)
            cin>>x[i];
        x[0]=-1e18;
        x[n+1]=1e18;
        for(long long w,y,t,lx,rx,op;q--;){
            cin>>w>>y>>t;
            op=1;
            rx=lower_bound(x+1,x+n+1,y)-x;
            lx=rx-1;
            for(int cnt=0;((op==1&&rx<=n)||(op==0&&lx>=1))&&t>0&&cnt<=3;){
                if(op==1){
                    if(x[rx]-y>t)
                        break;
                    int l,r,mid,res;
                    l=rx;
                    r=n;
                    res=-1;
                    while(l<=r){
                        mid=(l+r)>>1;
                        if(x[mid]-y<=t&&query(rx,mid)<=w){
                            l=mid+1;
                            res=mid;
                        }
                        else
                            r=mid-1;
                    }
                    if(res!=-1){
                        w+=b[res]-b[rx-1];
                        t-=x[res+1]-y;
                        y=x[res+1];
                        rx=res+1;
                        cnt=0;
                    }
                    else{
                        t-=x[rx]-y;
                        y=x[rx];
                        op^=1;
                        cnt++;
                    }
                }
                else{
                    if(y-x[lx]>t)
                        break;
                    int l,r,mid,res;
                    l=1;
                    r=lx;
                    res=-1;
                    while(l<=r){
                        mid=(l+r)>>1;
                        if(y-x[mid]<=t&&query(mid,lx)<=w){
                            r=mid-1;
                            res=mid;
                        }
                        else
                            l=mid+1;
                    }
                    if(res!=-1){
                        w+=b[lx]-b[res-1];
                        t-=y-x[res-1];
                        y=x[res-1];
                        lx=res-1;
                        cnt=0;
                    }
                    else{
                        t-=y-x[lx];
                        y=x[lx];
                        op^=1;
                        cnt++;
                    }
                }
            }
            cout<<w<<' ';
        }
        return 0;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        YuJH::main();
        cout<<'\n';
    }
    return 0;
}