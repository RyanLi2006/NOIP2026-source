#include<bits/stdc++.h>
using namespace std;
long long cc,t,n,q,a[500099],x[500099],b[500009],c[500009],bb,y,r,ji;

int main(){
 freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
cin>>cc>>t;
for(int zo=1;zo<=t;zo++){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i]+b[i-1];
    }

    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    cin>>bb>>y>>r;
    ji=0;
    x[0]=-100000000977;x[n+1]=100700000099;
    for(int i=1;i<=n;i++){if(x[i]-y>r)ji=i-1;break;}
    long long ci=y;
    for(int i=1;i<=n;i++){
        if(b[i-1]+bb<a[i]){
            if(ji>i-1){
                ji=i-1;
            }
        }

    }
    long long zong=0;
    zong+=bb;
    zong+=b[ji];
    cout<<zong<<endl;
}
return 0;

}
