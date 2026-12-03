#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxv=1e5+7;
int c,t;
int a,b;
int ans;
vector<int>pri;
bool is_prime[maxv];
int K=1;
// int lcm(int a,int b){
//     return a*b/__gcd(a,b);
// }
int f(int a,int b){//cout<<a<<' '<<b<<'\n';
    if(a<b)swap(a,b);
    if(a==b)return a;
    if(a-b==1)return a*b;
    if(b==1)return a;
    if(a%b==0)return a;
    int nK=1;
    for(auto i:pri){
        while(a%i==0&&b%i==0){
            a/=i;
            b/=i;
            nK*=i;
        }
    }
    if(b==1)return nK*a;
    int k=a-b;
    int prime=-1;
    for(auto i:pri){
        if(i*i>k)break;
        if(k%i==0){
            prime=i;
            break;
        }
    }
    if(prime==-1||prime==k){
        int ub=ceil(1.000000*b/k);//cout<<nK<<":"<<ub*(ub+1)*k<<'\n';
        return nK*ub*(ub+1)*k;
    }else{
        int ub=ceil(1.000000*b/prime);//cout<<"("<<nK*prime<<")";
        return nK*prime*f(ub+k/prime,ub);
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    for(int i=1;i<maxv;i++)is_prime[i]=true;is_prime[1]=false;
    for(int i=2;i<maxv;i++){
        if(is_prime[i]){
            pri.push_back(i);
            for(int j=2;i*j<maxv;j++){
                is_prime[i*j]=false;
            }
        }
    }
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        cout<<f(a,b)<<'\n';continue;
        // ans=a*b;
        // if(a==b){ans=a;cout<<ans<<'\n';continue;}
        // if(a-b==1){cout<<ans<<'\n';continue;}
        // if(c>=16&&c<=18){cout<<ans<<'\n';continue;}
        // K=1;
        // for(auto i:pri){
        //     while(a%i==0&&b%i==0){
        //         a/=i;
        //         b/=i;
        //         K*=i;
        //     }
        // }
        // int k=a-b;
        // int prime=-1;
        // for(auto i:pri){
        //     if(k%i==0){
        //         prime=i;
        //         break;
        //     }
        // }//cout<<k<<' '<<prime<<'\n';
        // if(prime==-1||prime==k){
        //     int ub=ceil(1.000000*b/k);
        //     ans=min(ans,ub*(ub+1)*k);
        //     cout<<ans<<'\n';
        //     continue;
        // }else{
        //     // int ub=ceil(1.000000*b/prime);
        //     int ub=ceil(1.000000*b/k);
        //     ans=min(ans,ub*(ub+1)*k);
        //     // ans=min(ans,prime*lcm(ub,ub+k/prime));
        //     cout<<ans<<'\n';
        //     continue;
        // }
    }
}