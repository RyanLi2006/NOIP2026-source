#include<bits/stdc++.h>
using namespace std;
/*struct t{
    long long a,x;
    long long l,r;
};*/
long long f(vector<long long> a,long long b){
    if(b<a[0])return 0;
    if(b>a[a.size()-1])return a.size();
    long long l=0,r=a.size()-1,m;
    while(l<r){
        m=(l+r)/2;
        if(b<a[m]){
            r=m;
        }else{
            l=m+1;
        }
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    cin>>c>>t;
while(t--){
    long long n,q,b,y,r;
    cin>>n>>q;
    vector<long long>a(n),x(n);
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }//gongjili
    for(long long i=0;i<n;i++){
        cin>>x[i];
    }//weizhi
    while(q--){
        vector<bool>v(n,1);
        cin>>b>>y>>r;
        long long i=f(x,y);
        if(i==n){cout<<b<<' ';continue;}
        bool b1=1,t=1;
        while(b1&&r>=0){
            b1=0;
            if(t==0)break;
            for(;i<n&&r>=0;i++){
                r-=x[i]-y;y=x[i];
                if(r>=0){
                    if(v[i]){
                    if(a[i]<=b){
                        b+=a[i];
                        v[i]=0;
                        b1=1;
                    }else{
                        t=0;
                        break;
                    }
                }
                }
            }
            if(t==1)break;
            i--;
            for(;i>=0&&r>=0;i--){
                r-=y-x[i];y=x[i];
                //cout<<'|'<<r<<'\n';
                if(r>=0){
                    if(v[i]){
                    if(a[i]<=b){
                        b+=a[i];
                        v[i]=0;
                        b1=1;
                    }else{
                        t=1;
                        break;
                    }
                }
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
    fclose(stdin);
    fclose(stdout);
    return 0;
}
