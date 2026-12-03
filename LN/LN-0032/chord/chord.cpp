#include <bits/stdc++.h>
using namespace std;

int c,t,a,b;

inline int find(int cha,int b){ 
    int ans=cha;
    int end=sqrt(cha)+1;
    for(int i=2;i<end;i++){
        if(cha%i==0){
            if(i>b) return i;
            if((cha/i)<b) return ans;
            ans=cha/i;
        }
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int cha=a-b;
        if(cha==0){
            cout<<a<<'\n';
            continue;
        }
        if(b>cha){
            if(b%cha==0){
                long long ans=1LL*a*b/cha;
                cout<<ans<<'\n';
                continue;
            }
            int x=cha-b%cha;
            long long ans=1LL*(a+x)*(b+x);
            ans=ans/cha;
            cout<<ans<<'\n';
        }
        else{
            if(cha%b==0){
                cout<<a<<'\n';
                continue;
            }
            int x=find(cha,b)-b;
            cout<<a+x<<'\n';
        }
    }
    return 0;
}