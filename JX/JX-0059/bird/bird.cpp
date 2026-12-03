#include<bits/stdc++.h>//rp+=inf
//oh no no no no no i just get 36pts in T2,i am so sad,oh i am a L
using namespace std;
const long long mod=1e9+7;
long long c,t;
int n,q,a[50];
long long ans;
map<string,long long>m;
long long _pow(int x,int y){
    long long cnt=1;
    while(y){
        if(y%2==1)cnt=cnt*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return cnt;
}
void dfs(string s){
    if(!m[s]){
        m[s]++;
        int cnt=0;
        for(int i=1;i<=n;i++)cnt+=s[i]-'0';
        ans=(ans+_pow(q,cnt))%mod;
        //cout<<ans<<' '<<cnt<<endl;
    }
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            string s1=s;
            for(int k=l;k<=r;k++){
                for(int cn=l;cn<=r;cn++)s1[cn]=k+'0';
                if(m[s1]>0)continue;
                dfs(s1);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        m.clear();
        cin>>n>>q;
        string s=" ";
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s+=a[i]+'0';
            //cout<<s[i]<<endl;
        }
        //cout<<s<<' '<<s[1]<<endl;
        dfs(s);
        cout<<ans<<endl;
    }
    return 0;
}
//i love luotianyi
