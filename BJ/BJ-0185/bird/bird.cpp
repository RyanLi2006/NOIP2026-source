#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const long long M=1e9+7;
int c,t;
long long n,p;
int a[N];

set<string> st;
long long pw[N];
long long ans=0;
void dfs(string s){
    if(st.count(s)){
        return;
    }

    st.insert(s);
    int m=0;
    for(int i=1;i<=n;i++){
        m+=s[i]-'0';
    }
    ans=(ans+pw[m])%M;
    string ss=s;


    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int k=l;k<=r;k++){
                ss=s;
                for(int i=l;i<=r;i++){
                    ss[i]=k+'0';
                }
                dfs(ss);
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){

        cin>>n>>p;
        string s;
        s.resize(n+1);
        pw[0]=1;
        for(int i=1;i<=n*n;i++){
            pw[i]=pw[i-1]*p%M;
        }
        s[0]='0';
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=a[i]+'0';
        }
        ans=0;
        st.clear();
        dfs(s);
        cout<<ans<<endl;
    }
    return 0;
}
