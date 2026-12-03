#include <iostream>
#include <cmath>
#include <climits>
#include <algorithm>
using namespace std;
#define MAXN 500005
#define ll long long
int c,t,n,q,lg[MAXN];
ll st[2][MAXN][22],a[2][MAXN],sum[2][MAXN],x[2][MAXN],ccnt;//到20.
ll check(int l,int r,int w){
    int lgv=lg[r-l+1];
    return max(st[w][l][lgv],st[w][r-(1<<lgv)+1][lgv]);
}
ll checkans(ll b,ll y,ll t,ll lmin,ll rmax,ll pres,bool w=1,bool mnv=0){//lmi和rmax都还没取到
        //cout<<"pres"<<pres<<endl;
        if(y>x[w][n]) return b;
        int s;//需要移动到外面
        if(pres){
            s=pres;
            if(s<rmax){
                    //cout<<"INN"<<endl;
                if(x[w][rmax]-x[w][s]>t) return b;
                t-=(x[w][rmax]-x[w][s]);
                //cerr<<x[w][rmax]<<' '<<x[w][s]<<' '<<mnv<<endl;
                y=x[w][rmax];
                s=rmax;
                if(a[w][rmax]>b){
                    if(mnv) return b;
                    return checkans(b,-y,t,n+1-rmax,n+1-lmin,n+1-rmax,!w,1);
                }
                b+=a[w][s];
            }
        }
        else{
            //cerr<<"IN1"<<endl;
            s=lower_bound(x[w]+rmax,x[w]+n+1,y)-x[w];
            if(x[w][s]-y>t) return b;
            t-=x[w][s]-y;
            y=x[w][s];
            //cout<<s<<' '<<x[w][s]<<endl;
            if(a[w][s]>b) return checkans(b,-y,t,n+1-rmax,n+1-lmin,n+1-s,!w,0);
            b+=a[w][s];
        }
        if(y>=x[w][n]) return b;
        ccnt++;
        //if(ccnt>100) exit(0);
        //cout<<"in"<<"s="<<s<<", b="<<b<<", y="<<y<<", t="<<t<<", w="<<w<<endl;
        //exit(0);
        int l=s+1,r=n,mid;
        while(l<r){
            mid=l+r+1>>1;
            if(check(s+1,mid,w)<=b-sum[w][s]) l=mid;
            else r=mid-1;
        }
        //cout<<"l="<<l<<' '<<check(s,n,w)<<' '<<b<<' '<<sum[w][s]<<endl;
        if(l==s+1&&a[w][l]>b){
            //cout<<"INN"<<l<<endl;
            if(mnv) return b;
            if(x[w][l]-y>t) return b;
            return checkans(b,-x[w][l],t-(x[w][l]-y),n-rmax+1,n-lmin+1,n-s,!w,1);
        }
        if(l==n&&x[w][l]-x[w][s]>t||(l<n&&x[w][l+1]-x[w][s]>t)){
            int pos=upper_bound(x[w]+rmax,x[w]+n+1,x[w][s]+t)-x[w];
            //cout<<"INN"<<l<<' '<<pos<<endl;
            return sum[w][pos-1]-sum[w][s]+b;
        }
        if(l==n){
            return sum[w][n]-sum[w][s]+b;
        }
        //cerr<<"INN"<<' '<<l<<' '<<s<<endl;
        return checkans(b+sum[w][l]-sum[w][s],-x[w][l+1],t-(x[w][l+1]-x[w][s]),n-l,n-lmin+1,n-l,!w,0);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    for(int i=2;i<=500000;i++)
        if(i==(1<<(lg[i-1]+1)))
            lg[i]=lg[i-1]+1;//
    for(int tat=1;tat<=t;tat++){
        for(int i=0;i<=n+1;i++)
            a[0][i]=a[1][i]=x[0][i]=x[1][i]=sum[0][i]=sum[1][i]=0;
        for(int i=0;i<=n+1;i++)
           for(int j=0;j<=20;j++)
                st[0][i][j]=st[1][i][j]=INT_MIN;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[1][i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[1][i];
        }
        /*if(tat==72){
            cout<<n<<' '<<q<<endl;
            for(int i=1;i<=n;i++)
                cout<<a[1][i]<<' ';
            cout<<endl;
            for(int i=1;i<=n;i++)
                cout<<x[1][i]<<' ';
            cout<<endl;
        }*/
        for(int i=1;i<=n;i++){
            a[0][i]=a[1][n-i+1];
            x[0][i]=-x[1][n-i+1];
        }
        for(int w=0;w<=1;w++){
            st[w][0][0]=0;
            for(int i=1;i<=n;i++)
                sum[w][i]=st[w][i][0]=st[w][i-1][0]+a[w][i];
            for(int i=n;i;i--)
                st[w][i][0]-=2*st[w][i-1][0];
            for(int k=1;k<=20;k++)
                for(int i=1;i<=n;i++){
                    st[w][i][k]=st[w][i][k-1];
                    if(i+(1<<(k-1))<=n)
                       st[w][i][k]=max(st[w][i][k],st[w][i+(1<<(k-1))][k-1]);
                }
        }
        /*for(int w=0;w<=1;w++){
            for(int i=1;i<=n;i++)
                cout<<sum[w][i]<<' ';
            cout<<endl;
        }*/
        /*    while(1){
                int l,r;
                cin>>l>>r;
                cout<<check(l,r,1)<<endl;
            }
        exit(0);*/
        ll b,y,t;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>t;
            /*if(tat==72){
                cout<<b<<' '<<y<<' '<<t<<endl;
                continue;
            }*/
            int pos=lower_bound(x[1]+1,x[1]+n+1,y)-x[1];
            cout<<checkans(b,y,t,pos-1,pos,0)<<' ';
            //cout<<"OUT"<<endl;
        }
        //if(tat==72) exit(0);
        cout<<endl;
    }
    return 0;
}
