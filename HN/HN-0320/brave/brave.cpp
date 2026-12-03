#include<bits/stdc++.h>
using namespace std;
const int L=6*1e5+5;
long long c,t,n,q;
long long b,y,r;
struct Node{
    long long m,x;
}a[L];
int efs(int l,int r){
    int goal;
    while(l<=r){
        int mid=(r-l)/2+l;
        if(a[mid].x<y)  l=mid+1;
        if(mid==1)  return 1;
        if(a[mid].x>=y){
         if(a[mid-1].x<y)  { goal=mid; break;  }
         else   r=mid;
        }
    }
    return goal;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        cin>>n>>q;
        bool go=0;
        for(int i=1;i<=n;i++)   {cin>>a[i].m; }
        for(int i=1;i<=n;i++)   cin>>a[i].x;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            int sta=efs(1,n);
            bool fx=1;
            for(int j=sta;(fx&&j<=n)||(!fx&&j>=1);j++){
                    //cout<<"dad";
                    if(b<a[j].m&&b<a[j-1].m)    break;
                    if(!fx) j-=2;
                    if(b>=a[j].m){
                        if(r>=abs(a[j].x-y)){
                            r-=abs(a[j].x-y);
                            b+=a[j].m;
                            y=a[j].x;
                            a[j].m=0;
                        }
                        else    break;
                    }
                    else{fx^=1;  continue;   }

            }

            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
