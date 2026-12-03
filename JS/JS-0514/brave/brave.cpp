#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=500005;
int a[N],x[N],ans[N],vis[N],c[N],cc[N];
signed main(){
    freopen("brave2.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int ccc,t;
    cin>>ccc>>t;
    while(t--){
        //memset(ans,0,sizeof ans);
        //memset(vis,0,sizeof vis);
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            c[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            int cnt=0;
            int b,y,r;
            cin>>b>>y>>r;
            int v=1;
            if(r<=1000){
                for(int i=1;i<=cnt;i++){
                    c[cc[i]]=a[cc[i]];
                }
                int j=lower_bound(x+1,x+n+1,y)-x;
                for(int tim=1;tim<=r;tim++){
                    y+=v;
                    //cout<<y<<endl;
                    if(x[j]==y&&j<=n){
                        if(a[j]<=b){
                            b+=c[j];
                            c[j]=0;
                            cc[++cnt]=j;
                            if(v>0)j++;
                            else j--;

                            //cout<<"      123123      ";
                        }else{
                            v*=-1;
                            if(v>0)j++;
                            else j--;
                        }
                    }
                }
                cout<<b<<" ";
            }else{
                //if(ans[y]){
                 //   cout<<ans[y]<<" ";
                //}
                int j=lower_bound(x+1,x+n+1,y)-x;
                int cnt=0,bb=b;
                while(r>=0){
                    if((y>x[n]&&v==1)||y<x[1]&&v==-1)break;
                    r-=abs(x[j]-y);
                    if(r<0)break;
                    cnt++;
                    if(cnt>=1000&&b==bb)break;
                    if(a[j]<=b){
                        b+=a[j];
                        a[j]=0;
                        if(v>0)j++;
                        else j--;
                        //cout<<"      123123      ";
                    }else{
                        v*=-1;
                        if(v>0)j++;
                        else j--;
                    }
                }
                ans[y]=b;
                cout<<b<<" ";
            }

        }
        cout<<endl;
    }
    return 0;
}
