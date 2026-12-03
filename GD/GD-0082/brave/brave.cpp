#define fastio ios::sync_with_stdio(0);cin.tie(0);
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
const int maxn=5e5+35;

int n,q;
ll a[maxn];
ll X[maxn];
ll sum[maxn];

ll querysum(int l,int r){
    if(l>r) return 0;
    return sum[r]-sum[l-1];
}

void input(){
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;++i){
        cin>>X[i];
        
    }
}


const int maxlogn=20;
const int maxlogA=31;

namespace ST{
    ll jump[2][maxn][maxlogn];
    #define R 0
    #define L 1

    void calc_R(int i,int j){
        if(j==0) jump[R][i][j]=a[i];
        else{
            if((i+(1<<(j-1)))>n){
                jump[R][i][j]=inf;
            }
            else{
                int mid=(i+(1<<(j-1))-1);
                ll endval=jump[R][i][j-1]+querysum(i,mid);
                jump[R][i][j]=max(jump[R][mid+1][j-1]-endval,0ll)+jump[R][i][j-1];
            }
        }
    }


    void calc_L(int i,int j){
        if(j==0) jump[L][i][j]=a[i];
        else{
            if((i-(1<<(j-1)))<1){
                jump[L][i][j]=inf;
            }
            else{
                int mid=(i-(1<<(j-1))+1);
                ll endval=jump[L][i][j-1]+querysum(mid,i);
                jump[L][i][j]=max(jump[L][mid-1][j-1]-endval,0ll)+jump[L][i][j-1];
            }
        }
    }

    void calc_jump(){
        for(int j=0;j<maxlogn;++j){
            for(int i=1;i<=n;++i){
                calc_R(i,j);
                calc_L(i,j);
            }
        }
        // cout<<jump[L][2][0]<<endl;
    }
}


void solvesingle(ll b,ll y,ll r){
    int way=R;
    int pos[2];
    pos[R]=lower_bound(X+1,X+n+1,y)-X;
    pos[L]=pos[R]-1;

    int farest[2];
    farest[R]=pos[R];
    farest[L]=pos[L];

    //还未到达的

    // cout<<pos[R]<<" "<<pos[L]<<endl;


    r-=abs(X[pos[way]]-y);

    for(int j=0;j<=maxlogA;++j,way^=1){

        int nowpos=farest[way];

        if(nowpos>n||nowpos<1){
            break;
        }
        // cout<<"nowpos = "<<nowpos<<endl;
        // cout<<endl;

        bool success=0;

        for(int k=maxlogn-1;k>=0;--k){
            int nxtjumpto;
            if(way==R) nxtjumpto=nowpos+(1<<k);
            else nxtjumpto=nowpos-(1<<k);

            int jumpr;
            if(way==R) jumpr=nowpos+(1<<k)-1;
            else jumpr=nowpos-(1<<k)+1;

            // cout<<nowpos<<" "<<jumpr<<" "<<nxtjumpto<<endl;

            // cout<<"jumpcost: "<<ST::jump[way][nowpos][k]<<endl;
            // cout<<"k= "<<k<<endl;

            if(b>=ST::jump[way][nowpos][k]&&r>=abs(X[jumpr]-X[nowpos])){

                if(way==R){
                    b+=querysum(nowpos,jumpr);
                }
                else{
                    b+=querysum(jumpr,nowpos);
                }

                r-=abs(X[nxtjumpto]-X[nowpos]);
                
                nowpos=nxtjumpto;

                success=1;
            }
            // cout<<"nowpos = "<<nowpos<<" r="<<r<<" b="<<b<<endl;
            // cout<<endl;

            if(nowpos>n||nowpos<1){
                break;
            }
        }

        if(nowpos>n||nowpos<1){
            break;
        }

        

        if(way==R){
            farest[R]=max(nowpos,farest[R]);
        }
        else{
            farest[L]=min(nowpos,farest[L]);
        }

        r-=abs(X[nowpos]-X[farest[way^1]]);
        if(r<0) break;
    }
    printf("%lld",b);
}

void solve(){
    for(int i=1;i<=q;++i){
        ll b,y,r;
        cin>>b>>y>>r;
        solvesingle(b,y,r);
        if(i!=q) printf(" ");
    }
}

void reset(){

}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    fastio;
    int ccc,T;
    cin>>ccc>>T;
    for(int TT=1;TT<=T;++TT){
        input();
        ST::calc_jump();
        solve();
        reset();
        puts("");
    }
    return 0;
}