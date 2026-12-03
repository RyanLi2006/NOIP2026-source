#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[500005],x[500005];
int n;
int q;
int b,y;
long long r;
int way(int e){
    int h=n;
    int l=1;
    while(l<=h){
        int mid=(l+h)/2;
        if(x[mid]<e&&x[mid+1]>e){
            return mid+1;
        }else if(x[mid]>e&&x[mid-1]<e){
            return mid;
        }else if(x[mid]>e){
            h=mid-1;
        }else{
            l=mid;
        }
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
   cin>>c>>t;
   while(t--){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        cin>>b>>y>>r;
        bool f=1;
        int w;
        if(x[n]<y){
            w=n+1;
        }else{
            w=way(y);
        }
        bool z=1;
        while(r>=0){
            if(f){
                if(z){
                    r-=x[w]-y;
                    z=0;
                }else{
                    w++;
                    r-=x[w]-x[w-1];
                }
            }else{
                w--;
                r-=x[w+1]-x[w];
            }
            if(r<0){
                break;
            }
            if(w>n||w<1){
               break;
            }
            if(a[w]>b){
                if(f==1){
                    f=0;
                }else{
                f=1;
             }
            }else{
                b+=a[w];
                a[w]=0;
            }
        }
        cout<<b<<' ';
    }
    cout<<endl;
   }
        return 0;
}
