// Template
// temp.cpp
#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef signed long long sll;

int c,t;
constexpr int N = 5005;
constexpr ull M = 1e9+7;
int n;
ull p;
int a[N];
ull pre[N];
void add2ct(map<ull,ull> &ref,ull key,ull value){
    if(ref.find(key)==ref.end())ref[key]=0;
    ref[key]+=value;
}
ull get2zero(map<ull,ull> &ref,ull key){
    if(ref.find(key)==ref.end())ref[key]=0;
    return ref[key];
}
ull qpow(ull exp){
    if(exp==0)return 1;
    if(exp==1)return p;
    ull r=1;
    if(exp&1)r=p;
    ull h=qpow((exp>>1));
    return (h*h%M)*r%M;
}
int main(){
    cin>>c>>t;
    for(int i=1;i<=t;++i){
        cin>>n>>p;
        pre[0]=0;
        for(int j=1;j<=n;++j){
            cin>>a[j];
            pre[j]=pre[j-1]+a[j];
        }
        map<ull,ull> sum;
        add2ct(sum,pre[n],1);
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
                for(int x=l;x<=r;x++){
                    add2ct(sum,pre[n]-pre[r]+pre[l-1]+(l-r+1)*x,1);
                }
            }
        }
        ull ans;
        for(auto &sec:sum){
            ans+=sec.second*qpow(sec.first)%M;
            ans%=M;
        }
        cout<<ans<<endl;
    }
    return 0;
}