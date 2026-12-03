#include<iostream>
#include<cstring>
#include<cmath>
using namespace std;
#define int long long

const int maxn=5e5+5;

int c,t;
int n,q;
int a[maxn],x[maxn];

int search(int y){
    int l=1,r=n;
    while(l<r){
        int mid=l+(r-l>>1);
        if(x[mid]<y){
            l=mid+1;
        }else{
            r=mid;
        }
    }
    return l;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cin>>n>>q;
        //cout<<n<<' '<<q<<endl;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            //cout<<q<<endl;
            int b,y,r,dir=1,ans=0;
            cin>>b>>y>>r;
            int now=search(y);
            //cout<<now<<endl;
            if(x[now]<y){
                cout<<b<<' ';
                continue;
            }
            if(r-(x[now]-y)<0){
                cout<<b<<' ';
                continue;
            }
            r-=x[now]-y;
            y=now;
            if(b>=a[y])b+=a[y];
            else dir*=-1;
            for(int i=now+dir;i>=1&&i<=n;i+=dir){
                if(r-abs(x[i]-x[now])<0)break;
                if(b>=a[i])b+=a[i];
                else dir*=-1;
                r-=abs(x[i]-x[now]);
                now=i;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
