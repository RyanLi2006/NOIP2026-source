#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500010],x[500010];
bool fl[500010];
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            if(y>=n){
                cout<<b<<" ";
                break;
            }
            int j=1;
            for(;j<=n;j++){
                if(x[j]>y)break;
            }
            if(a[j]>b&&a[j-1]>b){
                cout<<b<<" ";
                break;
            }
            r-=j-b;
            int f=1;
            while(r>=0){
                if(fl[f]){
                    b+=a[j];
                    if(abs(x[j+f]-x[j])>r){
                        cout<<b;
                        break;
                    }else{
                        r-=abs(x[j+f]-x[j]);
                        j+=f;
                    }
                }else{
                    if(b>=a[j]){
                        b+=a[j];
                        if(abs(x[j+f]-x[j])>r){
                            cout<<b;
                            break;
                        }else{
                            r-=abs(x[j+f]-x[j]);
                            j+=f;
                        }
                    }else{
                        f=-f;
                    }
                }
           } 
           cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
