#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int a[200];
map<string,bool> mp;
string no(int x,int y,int k,string s){
    string h=s;
    for(int i=x;i<=y;i++){
        h[i]='0'+k;
    }
    return h;
}
string pk[100001];
int cnt;
void bfs(string s){
    if(mp[s]==0){
        mp[s]=1;
        pk[++cnt]=s;
    }else return;
    for(int i=0;i<s.length();i++){
        for(int j=i;j<s.length();j++){
            for(int k=i;k<=j;k++){
                string h=no(i,j,k+1,s);
                bfs(h);
            }
        }
    }
}
int ps[100001];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        mp.clear();
        cnt=0;
        int n,p;
        cin>>n>>p;
        ps[0]=1;
        for(int i=1;i<=100000;i++){
            ps[i]=ps[i-1]*p;
            ps[i]%=mod;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        string s="";
        for(int i=1;i<=n;i++){
            s+=a[i]+'0';
        }
        bfs(s);
        int sum=0;
        for(int i=1;i<=cnt;i++){
            int ans=0;
            string a1=pk[i];
            cout<<a1<<endl;
            for(int j=0;j<a1.length();j++){
                ans+=a1[j]-'0';
            }
            sum+=ps[ans];
            sum%=mod;
        }
        cout<<sum<<endl;
    }
    return 0;
}
