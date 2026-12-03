#include<bits/stdc++.h>
using namespace std;
const int N=600005;
long long a[N],x[N];

int vis[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){

        int n,q;
        cin>>n>>q;
        a[0]=0;
        for(int i=1;i<=n;i++) cin>>a[i];

        for(int i=1;i<=n;i++) cin>>x[i];
        x[n+1]=1e18;
        x[0]=-1e18;
        while(q--){
            int l,r;
            long long b,y,t;
            cin>>b>>y>>t;
            for(int i=1;i<=n;i++) vis[i]=0;
            for(int i=0;i<=n;i++){
                if(y>x[i]&&y<x[i+1])
                {
                    l=i,r=i+1;
                    break;

                }
            }

            bool to=1;
           int pos=y;
            int posl=l,posr=r;
            bool flag=1;
            if(r==(n+1)) flag=0;
            while(flag){
                if(to==1){
                    for(int i=r;i<=n;i++){
                        if(t>=abs(x[i]-pos)){
                            t=t-abs(x[i]-pos);
                            pos=x[i];
                            if(b>=a[i]){
                                if(vis[i]==0){
                                b+=a[i];
                                vis[i]++;
                                }

                                if(i==n){
                                flag=0;
                                break;
                                }
                            }
                            else{
                                posr=i;
                                l=posl;

                                to=0;
                                break;
                            }
                        }
                        else if(t<abs(x[i]-pos)) {
                            flag=0;
                            break;
                        }
                    }
                }
                if(l==0) break;
                if(to==0){
                    for(int i=l;i>=1;i--){
                        if(t>=abs(x[i]-pos)){
                            t=t-abs(x[i]-pos);
                            pos=x[i];
                            if(b>=a[i]){
                              if(vis[i]==0){
                                b+=a[i];
                                vis[i]++;
                            }


                            if(i==1) {
                            flag=0;
                            break;
                            }
                            }
                           else{
                            posl=i;
                            r=posr;
                            to=1;
                            break;
                           }

                        }
                        else if(t<abs(x[i]-pos)){
                            flag=0;
                            break;
                           }
                    }
                }

            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
/*0 2
 5 2
1 1 1 1 1
 1 2 3 4 5
 1 0 2
 1 6 100
 6 4
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10
11 8 100
 100 2 1
 4 5 1000000000000000
 */
 /*
 0 1

 6 1
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10
*/
