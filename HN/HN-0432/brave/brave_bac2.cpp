//09 34 5/10 20pts
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define d() ;
#define d() cerr<<"L"<<__LINE__<<endl
#define de(x) ;
#define de(x) cerr<<#x<<":"<<x<<endl
using namespace std;
const int N=5e5+5,P=20+5;
int a[N],x[N],sum[N],dp[N][P],lg[N];
int mx(int lt,int rt){
    int p=lg[rt-lt+1];
    return max(dp[lt][p],dp[rt-(1<<p)+1][p]);
}
void help(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        dp[i][0]=a[i]-a[i-1];
        lg[i]=lg[i/2]+1;
        sum[i]=sum[i-1]+a[i];
    }
    lg[0]=-1;
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int j=1;(1<<j)<=n;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            dp[i][j]=max(dp[i][j-1],dp[i+(1<<(j-1))][j-1]);
        }
    }
    for(int i=1;i<=q;i++){
        d();
        int b,y,r;
        cin>>b>>y>>r;
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        bool f=true;//1+0-
        int lt=0,rt=n+1;
        while(lt+1<rt){
            int mid=(lt+rt)/2;
            if(x[mid]>y){
                rt=mid;
            }
            else{
                lt=mid;
            }
        }
        de(y);
        de(x[rt]);
        int pos=rt,lst=0,llst=0,nl=rt+1,nr=rt-1;
        while(r>=0){
            de(pos);
            r-=abs(y-x[pos]);
            y=x[pos];
            if(r<0){
                break;
            }
            if(a[pos]<=b){
                b+=a[pos];
                if(f){
                    nr=pos;
                }
                else{
                    nl=pos;
                }
            }
            else{
                f^=1;
            }
            llst=lst;
            lst=pos;
            if(f){
                int lt=nr+1-1,rt=n+1;
                while(lt+1<rt){
                    int mid=(lt+rt)/2;
                    if(x[mid]-x[pos]<=r&&b>=a[pos]+mx(pos,mid)){
                        lt=mid;
                    }
                    else{
                        rt=mid;
                    }
                }
                r-=x[lt]-x[pos];
                b+=sum[lt]-sum[nr];
                pos=lt;
            }
            else{
                int lt=0,rt=nl-1+1;
                while(lt+1<rt){
                    int mid=(lt+rt)/2;
                    if(x[pos]-x[mid]<=r&&b>=a[pos]+mx(mid,pos)){
                        rt=mid;
                    }
                    else{
                        lt=mid;
                    }
                }
                r-=x[pos]-x[rt];
                de(rt);
                de(x[pos]-x[1]);
                de(a[pos]+mx(1,pos));
                b+=sum[nl-1]-sum[rt-1];
                de(nl);
                de(sum[nl-1]-sum[1-1]);
                pos=rt;
            }
            if(pos<1||pos>n||pos==llst){
                break;
            }
        }
        cout<<b<<" ";
    }
    return;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);//Will this be ok?
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
//    if(c==3||(c>=10&&c<=12)){
//        for(int i=1;i<=t;i++){
//            helpb();
//            cout<<endl;
//        }
//    }
    for(int i=1;i<=t;i++){
        help();
        cout<<endl;
    }
    return 0;
}
/*
in:
0 1
6 6
21 17 6 20 18 15
-248809367 -248809347 -248809335 -248809316 -248809298 -248809292
18 -248809379 501
26 -248809301 929
14 -248809368 629
24 -248809274 764
14 -248809301 603
12 -248809284 913
ans:
18 59 14 24 14 12
*/
