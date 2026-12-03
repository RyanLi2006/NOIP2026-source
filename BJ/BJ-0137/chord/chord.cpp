#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,tot,lst[100005];
long long ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=LONG_LONG_MAX;
        if(a<b)swap(a,b);
        int k=a-b;
        if(k==0){
            cout<<a<<endl;
            continue;
        }
        tot=0;
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                lst[++tot]=i;
                lst[++tot]=k/i;
            }
        }
        for(int i=1;i<=tot;i++){
            int x=lst[i]-b%lst[i];
            if(b%lst[i]==0)x=0;
            ans=min(ans,(long long)(a+x)*(b+x)/lst[i]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
