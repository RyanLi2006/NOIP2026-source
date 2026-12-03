#include<bits/stdc++.h>
using namespace std;
long long c,n,a,b,xz;
bool check(long long p){

}
long long work(long long x,long long y){
    long long l=y,r=x*y;
    while(l<r){
        long long mid=(r-l)/2+l;
        if(check(mid))r=mid;
        else l=mid+1;
    }
    return l;
}
long long gcd(long long h,long long k){
    if(h==0)return k;
    else return gcd(k%h,h);
}
long long min(long long x,long long y){
    if(x>y)return y;
    else return x;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>n;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(c<=9||(c>=13&&c<=15)){
            int ans=a*b;
            for(int i=0;i<=10005;i++){
                if((((a+i)*(b+i))%(gcd(a+i,b+i)))==0){
                    ans=min(ans,((a+i)*(b+i))/gcd(a+i,b+i));
                }
            }
            cout<<ans<<endl;
            continue;
        }
        if(c>=10&&c<=12){
            cout<<a*b<<endl;
            continue;
        }

        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a==1){
            cout<<b<<endl;
            continue;
        }
        xz=b-a;
        cout<<work(a,b)<<endl;
    }
    return 0;
}
