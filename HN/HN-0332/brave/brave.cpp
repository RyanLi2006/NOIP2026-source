#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q,c,f;
const int maxn=500005;
ll a[maxn],pos[maxn];
ll b[maxn];
ll r,b3,b1,b2,y;
ll check(ll r,ll x,ll y){
    ll r1;
    for(int g=0;g<1;g++){
            if(x<0&&y<0){
             r1=r+x-y;
    }
            if(x>0&&y<=0){
             r1=r-x-y;
        }
            else{r1=r-x+y;}
    return r1;


}}
int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  cin>>c>>f;
  cin>>n>>q;
  for(int u=0;u<f;u++){
        memset(a,0,sizeof(a));
        memset(pos,0,sizeof(pos));
        memset(b,0,sizeof(b));
        for(int k=1;k<=q;k++){
            for(int i=1;i<=n;i++){
                cin>>a[i];
        }
            for(int e=1;e<=n;e++){
                cin>>pos[e];
        }
        cin>>b3>>y>>r;
        b[1]=b3;
        if((k-1)%2==0||k==1){
                ll w=r;
                for(int j=1;j<=n;j++){
                        int s1=0;
                        w=check(w,pos[j],y);
                        while(y<pos[j]&&w>=0){
                            b1=b[k];
                            if(b1>=a[j]&&y<=pos[n]){
                                y=pos[j];
                                b1+=a[j];}
                            else{
                                      cout<<b1<<" ";
                                    b[k+1]=b1;
                                    break;
                            }
                     }
                 }
        }
        else{    ll w=r;
                 b2=b[k];
                 int s;
                 for(int v=1;v<=n;v++){
                    while (y>pos[v])
                       v=s;
                       break;
            }
                 int s2=0;
                 for(int i=s;i>0;i--){
                    w=check(w,y,pos[i]);
                    if(b2>=a[i]&&w>0){
                            b2+=a[i];
                            y=pos[i];}

                    else{
                            cout<<b2<<" ";
                            b2=b[k+1];
                            break;

                }
            }
        }

        }
  cout<<endl;

  }
return 0;
  }





