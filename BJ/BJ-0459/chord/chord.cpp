#include<bits/stdc++.h>
using namespace std;
priority_queue<long long>pq;
long long gcd(long long a,long long b){
    if(b==0)return a;
    return(gcd(b,a%b));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b,i,j,k,ans,t1,t2,t3;
    cin>>c>>t;
    while(t--){
        ans=2e18;
        cin>>a>>b;
        if(a>b){
            i=a;
            a=b;
            b=i;
        }if(a==b){
            cout<<a<<endl;
            continue;
        }
        for(i=1;i*i<=(b-a);i++){
            if((b-a)%i==0){
                pq.push(i);
                if((b-a)!=i*i){
                    pq.push((b-a)/i);
                }
            }
        }
        while(!pq.empty()){
            t1=pq.top();
            pq.pop();
            if(a%t1==0){
                t2=a;t3=b;
            }else{
                t2=a-(a%t1)+t1;
                t3=b-(b%t1)+t1;
            }ans=min(ans,t2*t3/gcd(t2,t3));
        }
        cout<<ans<<endl;
    }
}
