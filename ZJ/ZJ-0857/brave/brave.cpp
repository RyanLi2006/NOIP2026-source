#include<bits/stdc++.h>
#define int long long
using namespace std;
struct monster{
    int at,x;
}a[500005];
int sum[500005];
int n,q;
int oldb;
int c;
void solve(int lb,int rb,int fx,int r,int &b,int y){
    if(c >= 10 && c <= 12 && b >= 30){
        if(rb > n || lb < 0)return ;
        if(fx==1){
            int L=rb,R=n,ans=-1;
            while(L<=R){
                int mid=L+R>>1;
                if(a[mid].x - y <= r){
                    L=mid+1,ans=mid;
                }
                else R=mid-1;
            }
            if(ans==-1){
                return ;
            }
            b += sum[ans]-sum[rb-1];
            return ;
        }
        else {
            int L=1,R=lb,ans=-1;
            while(L<=R){
                int mid=L+R>>1;
                if(y - a[mid].x <= r){
                    R=mid-1,ans=mid;
                }
                else L=mid+1;
            }
            if(ans==-1){
                return ;
            }
            b+=sum[lb]-sum[ans-1];
            return ;
        }
        return ;
    }

    if(fx == 1){
        while(rb <= n && a[rb].x - y <= r &&a[rb].at <= b){
            b+=a[rb].at;
            r-=(a[rb].x-y);y=a[rb].x;
            rb++;
            if(b>=30 && lb>=0 && rb<=n){
                return solve(lb,rb,fx,r,b,y);
            }
        }
        if(rb <= n && a[rb].at > b && a[rb].x - y <= r){
            r-=(a[rb].x-y);y=a[rb].x;
        }
        if(rb > n || a[rb].x-y > r)return ;
    }
    else {
        while(lb >= 1 && y - a[lb].x <= r && a[lb].at <= b){
            b+=a[lb].at;
            r-=(y-a[lb].x);y=a[lb].x;
            lb--;
            if(b>=30 && lb>=0 && rb <= n){
                return solve(lb,rb,fx,r,b,y);
            }
        }
        if(lb >= 1 && a[lb].at > b && y-a[lb].x <= r){
            r-=y-a[lb].x;y=a[lb].x;
        }
        if(lb < 1 || y-a[lb].x > r)return ;
    }
    if(b==oldb)return ;
    oldb=b;
    solve(lb,rb,fx^1,r,b,y);
}

struct query{
    int b,y,r,id;
}qry[500005];
int ans[500005];

int tmp[500005];

bool cmp(query x,query y){
    return x.b < y.b;
}
const int inf=0x3f3f3f3f3f3f3f3f;
int find (int x){
    int l=1,r=n,ans=-1;
    while(l <= r){
        int mid=l+r>>1;
        if(a[mid].x > x)r=mid-1;
        else ans=mid,l=mid+1;
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int t;cin>>c>>t;
    int Sigman=0;
    while(t--){
        cin>>n>>q;
        Sigman+=n;
        sum[0]=0;
        int Maxb=-1;
        for(int i=1;i<=n;i++)sum[i]=0;
        for(int i=1;i<=n;i++)cin>>a[i].at,sum[i]=sum[i-1]+a[i].at,Maxb=max(Maxb,a[i].at);
        for(int i=1;i<=n;i++)cin>>a[i].x;
        // cerr<<"Maxb="<<Maxb<<"\n";
        if(c <= 14){
            while(q--){
                int b,y,r;cin>>b>>y>>r;
                int beg=-1;
                for(int i=1;i<=n;i++){
                    if(a[i].x > y){
                        beg=i;
                        break;
                    }
                }
                if(beg==-1){
                    cout<<b<<' ';
                    continue;
                }
                else {
                    int lb=beg-1,rb=beg;
                    oldb=-1;
                    solve(lb,rb,1,r,b,y);
                    cout<<b<<" ";
                }
            }
        }//[48,56]pts  if 5e9 per sec
        else if(c==15 || c==16 || c==17){
            int lstmax=0,thsmax=0;
            int nw=0;
            for(int i=1;i<=q;i++)cin>>qry[i].b>>qry[i].y>>qry[i].r,qry[i].id=i;
            sort(qry+1,qry+q+1,cmp);
            int x=1;
            for(int i=1;i<=n;i++)tmp[i]=inf;

            for(int i=1;i<=n;i++){
                thsmax=max(thsmax,a[i].at-nw);
                while(qry[x].b >= lstmax && qry[x].b < thsmax){
                    ans[qry[x].id]=min(nw,tmp[find(qry[x].r + qry[x].y)]) + qry[x].b;
                    x++;
                }
                nw+=a[i].at;
                tmp[i]=nw;
                lstmax=thsmax;
            }
            while(qry[x].b >= lstmax){
                ans[qry[x].id]=min(nw,tmp[find(qry[x].r + qry[x].y)]) + qry[x].b;
                x++;
            }
            for(int i=1;i<=n;i++)cout<<ans[i]<<" ";
        }//12 pts success
        cout<<'\n';
    }
    // cerr<<"Sigma n="<<Sigman<<'\n';
}
//[60,68] only if 5e9 per sec get 68.