#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll c,t,a,b,m,l,r,mid,i;

bool check(ll z){
    for(int i=1;i<z;i++){
        if(z%(a+i)==0&&z%(b+i)==0)return 1;
    }
    return 0;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int t1=0;t1<t;t1++){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(llabs(a-b)<min(a,b)){
            cout<<a*b<<endl;
            continue;
        }
        if((a!=0&&b!=0)&&(a%b==0||b%a==0)){
            cout<<max(a,b)<<endl;
            continue;
        }
        i=max(a,b);
        while(!check(i)){
            i++;
        }
        cout<<i<<endl;
    }
}
