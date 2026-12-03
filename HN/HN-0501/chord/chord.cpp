#include<bits/stdc++.h>
using namespace std;

long long q,a,b,c,ans=4e18,x,tmp;
vector<long long> road;
bool flag;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>q;
    while(q--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b){
            swap(a,b);
        }
        if(a-b==1){
            cout<<a*b<<'\n';
            continue;
        }
        road.clear();
        ans=4e18;
        for(long long i=1;i*i<=(a-b);i++){
            if((a-b)%i==0){
                road.push_back(i);
                if(i*i!=(a-b)){
                    road.push_back((a-b)/i);
                }
            }
        }
        sort(road.begin(),road.end());
        flag=0;
        for(int t:road){
            x=(b+t-1)/t*t-b;
            ans=min(ans,(a+x)*(b+x)/t);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
a>b
(a+x)%(b+x)==0
a%(b+x)=b

a-b=k(b+x)

(a+x)(b+x)
/gcd(a-b,b+x);

(b+x) % t==0

999990000 1000000000

900000001 999999991

c known
(a+x)(b+x)=k*c
*/
