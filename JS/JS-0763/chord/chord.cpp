#include<iostream>
#include<vector>
using namespace std;
long long c,T;
long long a,b,ans=1e18;
long long gcd(long long A,long long B){
    if(A<B){
        swap(A,B);
    }
    long long t=A%B;
    if(t==0){
        return B;
    }
    else{
        return gcd(B,t);
    }
}
struct node{
    long long c,p;
};
vector<node> vec;
void dfs(long long d,long long g){
    if(d==vec.size()){
        long long ta=((a+g-1)/g)*g;
        long long tb=((b+g-1)/g)*g;
        ans=min(ans,ta*tb/gcd(ta,tb));
        return;
    }
    long long pow=1;
    for(long long i=0; i<=vec[d].p; i++){
        dfs(d+1,g*pow);
        pow*=vec[d].c;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        ans=1e18;
        vec.clear();
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b) swap(a,b);
        long long x=b-a;
        long long num=x;
        for(long long i=2; i*i<=x; i++){
            long long cnt=0;
            while(num%i==0){
                cnt++;
                num/=i;
            }
            if(cnt!=0){
                vec.push_back({i,cnt});
            }
        }
        if(num!=1) vec.push_back({num,1});
        dfs(0,1);
        cout<<ans<<endl;
    }
    return 0;
}
//9:39 90pts
//9:58 100pts
