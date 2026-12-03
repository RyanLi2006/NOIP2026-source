#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,t;
int a,b;
void slv(){
    cin>>a>>b;
    if (a<b){
        swap(a,b);
    }
    //a>b
    if (a==b){
        cout<<a<<"\n";
        return ;
    }
    if (a-b==1){
        cout<<a*b<<"\n";
        return ;
    }
    if (a%b==0){
        cout<<a<<"\n";
        return ;
    }
    int cha=a-b;
    vector<int> inv;
    for (int i=1;i<=sqrt(cha);i++){
        if (cha%i==0){
            inv.push_back(i);
            if (i!=sqrt(cha)){
                inv.push_back(cha/i);
            }
        }
    }
    if (inv.size()==0){
        cout<<a*b<<"\n";
        return ;
    }
    sort(inv.begin(),inv.end());
    swap(a,b);
    //a<b
    int ans=LONG_LONG_MAX;
    for (int i:inv){
        // cout<<i<<" ";
        int del;
        int cs;
        int na=a,nb=b;
        if (na%i==0){
            cs=na/i;
        }
        else{
            cs=na/i+1;
        }
        del=cs*i-na;
        na+=del;
        nb+=del;
        int lgcd=__gcd(na,nb);
        int lans=na/lgcd*nb;
        ans=min(ans,lans);
    }
    cout<<ans<<"\n";
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>t;
    // cout<<"ddd\n";
    while (t--){
        slv();
    }
    return 0;
}