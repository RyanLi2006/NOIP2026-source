#include<bits/stdc++.h>
#define N 600005
#define ll long long
using namespace std;
int c,t;
int n,q,a[N],x[N];
ll suma[N],sumb[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        memset(suma,0,sizeof(suma));
        memset(sumb,0,sizeof(sumb));
        for(int i=1;i<=n;i++){
            cin>>a[i];
            suma[i]=suma[i-1]+a[i];
        }
        for(int i=n;i>=1;i--){
            sumb[i]=sumb[i+1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        int y;
        ll b,r;
        while(q--){
            cin>>b>>y>>r;
            int i0=n+1;
            for(int i=1;i<=n;i++){
                if(x[i]>y){
                    i0=i;
                    break;
                }
            }
            bool flag=0;
            for(int i=i0;i<=n;i++){
                if(x[i]-y<=r){
                    r-=(x[i]-y);
                    y=x[i];
                    if(b>=a[i]){
                        b+=a[i];
                    }else{
                        flag=1;
                        break;
                    }
                }else{
                    r=-1;
                    break;
                }
            }
            if(r==-1){
                cout<<b<<" ";
                continue;
            }
            if(flag){
                for(int i=i0-1;i>=1;i--){
                    if(y-x[i]<=r){
                        r-=(y-x[i]);
                        y=x[i];
                        if(b>=a[i]){
                            b+=a[i];
                        }else{
                            break;
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
