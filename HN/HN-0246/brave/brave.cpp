#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],o[N],g[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(c==15 || c==16 || c==17){
            for(int i=1;i<=n;i++){
                g[i]=a[i]+g[i-1];
              //  cout<<g[i]<<" ";
            }
            //cout<<endl;
            for(int i=1;i<=n;i++){
                o[i]=max(a[i]-g[i-1],o[i-1]);
                //cout<<o[i]<<" ";
            }
            //cout<<endl;
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                int l=1,h=n;
                while(l<=h){
                    int mid=(h-l)/2+l;
                    if(x[mid]-y<=r){
                        l=mid+1;
                    }
                    else{
                        h=mid-1;
                    }
                }
                int q=1,s=n;
                while(q<=s){
                    int mid=(s-q)/2+q;
                    if(o[mid]<=b){
                        q=mid+1;
                    }
                    else{
                        s=mid-1;
                    }
                }
                cout<<b+g[min(h,s)]<<" ";
                continue;
            }
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int l=1,h=n;
            while(l<=h){
                int mid=(h-l)/2+l;
                if(x[mid]<y){
                    l=mid+1;
                }
                else{
                    h=mid-1;
                }
            }
            l--;
            h++;
            int u=1;
            while(1){
                if(u==1){
                    if(h==n+1) break;
                    if(a[h]<=b){
                        if(r-(x[h]-y)<0){
                            break;
                        }
                        else{
                       //     cout<<x[h]<<" "<<b<<endl;
                            r=r-(x[h]-y);
                            b+=a[h];
                            y=x[h];
                            h++;
                            if(h==n+1) break;
                        }
                    }
                    else{
                        if(r-(a[h]-y)<0){
                            break;
                        }
                        else{
                            r=r-(x[h]-y);
                            y=x[h];
                            u=0;
                            if(a[l]>b || l==0) break;
                        }
                    }
                }
                else{
                    if(a[l]<=b){
                        if(r-(y-x[l])<0){
                            break;
                        }
                        else{
                            r=r-(y-x[l]);
                            b+=a[l];
                            y=x[l];
                            l--;
                            if(l==0) break;
                        }
                    }
                    else{
                        if(r-(y-a[l])<0){
                            break;
                        }
                        else{
                            r=r-(y-x[l]);
                            y=x[l];
                            u=1;
                            if(a[h]>b || h==n+1) break;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
	return 0;
}
