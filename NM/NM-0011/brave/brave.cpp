#include<bits/stdc++.h>
using namespace std;
long long  c,t,a[500005],x[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            long long f,ba,d=1;
            bool fin=false;
            for(int i=1;i<=n;i++){
                if(x[i]>=y){
                    fin=true;
                    f=i;
                    ba=i-1;
                    break;
                }
            }
            if(!fin){
                f=n+1;
            }
            while(r>0){
				if(b<a[f]&&b<a[ba]) break;
                //cout<<q<<" "<<r<<" "<<f<<" "<<ba<<" "<<b<<endl;
                if(f==0||f>n) break;
                r-=(y>=x[f]?y-x[f]:x[f]-y);y=x[f];

                if(r<0) break;
                //cout<<f<<" "<<b<<" "<<a[f]<<endl;
                if(b>=a[f]){
					//cout<<b<<" "<<a[f]<<endl;
					b+=a[f];
                    f+=d;
                }
                else{
                    d*=(-1);
                    swap(f,ba);
                }
                //cout<<q<<" "<<r<<" "<<f<<" "<<ba<<" "<<b<<endl;
            }
           cout<<b<<" ";

        }
        cout<<endl;
    }
    return 0;
}
