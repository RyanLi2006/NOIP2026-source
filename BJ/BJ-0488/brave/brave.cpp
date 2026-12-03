#include <iostream>
#include <cstdlib>
#define int long long
using namespace std;

const int N=500005,LOGN=20;

int n,q;
int a[N],x[N],fadd[N];
int fstjump[N][LOGN],lstjump[N][LOGN];

void initjump(int n){
    for(int i=1;i<=n;++i){
        fstjump[i][0]=a[i]+fadd[i];
        lstjump[i][0]=a[i]-fadd[i-1];
    }
    for(int j=1;j<LOGN;++j){
        for(int i=1;i+(1<<j)-1<=n;++i){
            lstjump[i][j]=max(lstjump[i][j-1],lstjump[i+(1<<(j-1))][j-1]);
            fstjump[i+(1<<j)-1][j]=max(fstjump[i+(1<<(j-1))-1][j-1],fstjump[i+(1<<j)-1][j-1]);
        }
    }
}
int getlst(int x,int k){
    for(int j=LOGN-1;j>=0;--j){
        if(x+(1<<j)-1<=n && lstjump[x][j]<=k){
            x+=(1<<j);
        }
    }return x;
}
int getfst(int x,int k){
    for(int j=LOGN-1;j>=0;--j){
        if(x-(1<<j)+1>=1 && fstjump[x][j]<=k){
            x-=(1<<j);
        }
    }return x;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    //freopen("brave/brave10.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            fadd[i]=fadd[i-1]+a[i];
        }for(int i=1;i<=n;++i){
            cin>>x[i];
        }x[0]=-1e16;x[n+1]=1e16;
        a[0]=a[n+1]=0;
        initjump(n);

        while(q--){
            int b,y,t;
            cin>>b>>y>>t;
            int l=0,r=n+1;
            while(r-l>=3){
                int mid=(l+r)/2;
                if(x[mid]<y){
                    l=mid;
                }else{
                    r=mid;
                }
            }for(int i=l;i<=r;++i){
                if(x[i]>y){
                    l=i-1;r=i;
                    break;
                }
            }
            //cout<<"init: "<<l<<' '<<r<<endl;
            while(true){
                if(r>n) break;
                if(a[l]>b && a[r]>b) break;

                int cval=b-fadd[r-1];
                int p=getlst(r,cval);
                //cout<<"p: "<<p<<' '<<b-fadd[r-1]<<' '<<a[p]-fadd[p-1]<<endl;
                if(x[p]-y>t){
                    int _r=r;
                    --r;
                    for(int j=LOGN-1;j>=0;--j){
                        if(r+(1<<j)<=n && x[r+(1<<j)]-y<=t){
                            r+=(1<<j);
                        }
                    }b+=fadd[r]-fadd[_r-1];
                    break;
                }t-=x[p]-y;
                y=x[p];b+=fadd[p-1]-fadd[r-1];r=p;

                if(!l) break;
                if(a[l]>b && a[r]>b) break;
                cval=b+fadd[l];
                int q=getfst(l,cval);//这里是 a_i+fadd[i+1]，和 getlst 不一样！
                if(y-x[q]>t){
                    int _l=l;
                    ++l;
                    for(int j=LOGN-1;j>=0;--j){
                        if(l-(1<<j)>=1 && y-x[l-(1<<j)]<=t){
                            l-=(1<<j);
                        }
                    }b+=fadd[_l]-fadd[l-1];
                    break;
                }t-=y-x[q];
                y=x[q];b+=fadd[l]-fadd[q];l=q;
            }
            cout<<b<<' ';
        }cout<<'\n';
    }
    return 0;
}
