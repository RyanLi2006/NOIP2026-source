#include<bits/stdc++.h>
using namespace std;
long long q,t,a,b,c,a2,b2,ans;vector<long long> ap;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>q>>t;
    for(int j=0;j<t;j++){
        cin>>a>>b;c=abs(b-a);ap.clear();ans=3e18;
        for(int k=1;k<=sqrt(c);k++){
            if(c%k==0){
                ap.push_back(k);ap.push_back(c/k);
            }
        }
        for(int k=0;k<ap.size();k++){
            a2=((a-1)/ap[k]+1)*ap[k];b2=((b-1)/ap[k]+1)*ap[k];
            ans=min(ans,a2*b2/ap[k]);
        }
        if(a==b){
            ans=a;
        }
        cout<<ans<<'\n';
    }
}
