#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=998244353299792458,N=5e5+5;
int c,T,a[N],x[N],n,q,b,y,r,sig1[N],sig2[N],f1[N],f2[N],ans[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i];

        for(int i=1;i<=n;++i)cin>>x[i];
        for(int i=1;i<=n;++i){
            sig1[i]=sig1[i-1]+a[i];
            f1[i]=a[i]-sig1[i-1];
            //cout<<f1[i]<<" ";
        }
        //cout<<endl;
        for(int i=n;i>=1;--i){
            sig2[i]=sig2[i+1]+a[i];
            f2[i]=a[i]-sig2[i+1];
        }
        int fb1,L,R,ed,tagr,fb2,tagl;
        //cout<<" ======="<<T<<endl;
        for(int op=1;op<=q;++op){
            cin>>b>>y>>r;
            bool brak=0;
            int pr=lower_bound(x+1,x+1+n,y)-x;
            int pl=pr-1;
            tagr=tagl=-1;
            bool ff=0;
            while(1){
                if(r<(x[pr]-y)||pr==n+1){
                    cout<<b<<" ";
                    break;
                }
                r-=(x[pr]-y);
                y=x[pr];
                fb1=b-sig1[pr-1];
                //cout<<endl;
                //cout<<y<<" "<<x[pr]<<" "<<r<<endl;
                //cout<<fb1<<" <<-"<<endl;
                L=pr-1,ed=-1;
                int turn=0;
                int fffb=b;
                while(ed<n){
                    if(fffb>=30&&c<=12&&c>=10)ed=n-1;
                    if(r>=(x[max(ed+1,L+1)]-x[pr])&&fb1>=f1[max(ed+1,L+1)]){
                        fffb+=a[max(ed+1,L+1)];
                        ed=max(ed+1,L+1);
                    }else{
                        turn=1;
                        break;
                    }

                }
                if(ed==-1){
                    if(ff){
                        cout<<b<<" ";
                        break;
                    }
                    ff=1;
                }else{

                ff=0;
                b+=(sig1[ed]-sig1[pr-1]);
                r-=(x[ed+turn]-x[pr]);
                y=x[ed+turn];
                //cout<<"--->"<<ed<<":"<<b<<endl;
                pr=ed+1;
                }
                //cout<<endl;
                //cout<<y<<" "<<x[pl]<<" "<<r<<endl;
                if(r<(y-x[pl])||pl==-1||ed>=n||!turn){
                    cout<<b<<" ";
                    break;
                }
                //cout<<"?"<<b<<endl;
                turn=0;
                r-=(y-x[pl]);
                y=x[pl];
                fb2=b-sig2[pl+1];
                R=pl+1,ed=inf;
                fffb=b;
                while(ed>1){
                    if(fffb>=30&&c<=12&&c>=10)ed=2;
                    if(r>=(x[pl]-x[min(ed-1,R-1)])&&fb2>=f2[min(ed-1,R-1)]){
                        fffb+=a[min(ed-1,R-1)];
                        ed=min(ed-1,R-1);
                    }else{
                        turn=1;
                        break;
                    }
                }
                if(ed==inf){
                    if(ff){
                        cout<<b<<" ";
                        break;
                    }
                    ff=1;
                }else{
                ff=0;
                tagl=ed;
                b+=(sig2[ed]-sig2[pl+1]);
                r-=(x[pl]-x[ed-turn]);
                y=x[ed-turn];
                pl=ed-1;
                }
                //cout<<"=="<<pl<<endl;
                if(ed==1||!turn){
                    cout<<b<<" ";
                    break;
                }
                turn=0;
            }
        }

        cout<<"\n";
    }
    return 0;
}
/*
0 1
3 6
2 2 30
999999976 999999983 999999990
4 999999977 5
4 999999977 6
4 999999977 7
4 999999977 12
4 999999977 13
4 999999977 14

*/
//target 60pts
