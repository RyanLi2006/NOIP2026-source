#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll mod=1000000000+7;
ll qp(ll x,ll y) {
    ll w=x,ans=1;
    while(y) {

        if(y%2==1) {
            ans=ans*w%mod;
        }
        y/=2;
        w=w*w%mod;
    }
    return ans;
}
ll c,t,n,p,a[51000],ans;
map<string,bool> mp;
map<pair<string,int>,bool> mp1;
void dfs(string s,int hu) {
    pair <string,int>no;
    no.first=s;
    no.second=hu;
    if(mp1[no]){
        return;
    }
    mp1[no]=1;
    if(!mp[s]) {
        mp[s]=1;
        int cnt=0;
        for(int i=1; i<s.size(); i++) {
            cnt=cnt+s[i]-'0';
        }
        //cout<<s<<"      /       "<<cnt<<endl;
        ans=ans%mod+qp(p,cnt)%mod;
        ans=ans%mod;
    }
    if(hu>n) {
        hu=1;
    }
    dfs(s,hu+1);
    for(int i=1; i<=hu; i++) {
        for(int j=hu; j<=n; j++) {
            string s1="";
            for(int l=0; l<s.size(); l++) {
                //cout<<i<<" "<<l<<" "<<j<<endl;
                if(l>=i&&l<=j) {
                    s1.push_back(hu+'0');
                } else {

                    s1.push_back(s[l]);
                }
            }
            //cout<<s1<<"    s1"<<s[0]<<endl;
            dfs(s1,hu+1);
        }
    }
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) {
        mp.clear();
        mp1.clear();

        cin>>n>>p;
        string s=" ";

        ans=0;

        for(int i=1; i<=n; i++) {
            cin>>a[i];

            s.push_back(a[i]+'0');
            //cout<<i<<" "<<n<<endl;

        }
        //cout<<"over"<<endl;

        dfs(s,1);
        //cout<<"def"<<endl;
        cout<<ans<<endl;
    }
    return 0;
}
