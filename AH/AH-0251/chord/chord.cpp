#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long retn(long long a,long long b){
    if(a==b) return b;
    else if(b-a==1) return a*b;
    else if(b%a==0) return b;
    long long ans1=0x3f3f3f3f;
    for(int i=1;i<=(a+b)/2;i++){
        long long l=-1;
        for(int j=1;j<=b+i;j++){
            if((a+i)*j%(b+i)==0){
                if(l==-1) l=(a+i)*j;
                else{
                    ans1=min(ans1,(a+i)*j-l);
                    break;
                }
            }
        }
    }
    return ans1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        long long ans=retn(min(a,b),max(a,b));
        cout<<ans<<"\n";
    }
    return 0;
}
