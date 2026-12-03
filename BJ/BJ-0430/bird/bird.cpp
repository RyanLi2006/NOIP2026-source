#include<bits/stdc++.h>
using namespace std;
int w,T;
int a[100005];
set<string> c;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>w>>T;
    while(T--){
        memset(a,0,sizeof a);
        c.clear();
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int len=1;len<=n;len++){
            for(int l=1;l+len-1<=n;l++){
                int r=l+len-1;
                for(int x=l;x<=r;x++){
                    string s;
                    //cout<<"l="<<l<<' '<<"r="<<r<<' ';
                    for(int i=1;i<l;i++) s+=a[i]+48;
                    for(int i=l;i<=r;i++) s+=x+48;
                    for(int i=r+1;i<=n;i++) s+=a[i]+48;
                    c.insert(s);
                    //for(int i=0;i<s.length();i++) cout<<s[i];
                }
                //cout<<endl;
            }
        }
        cout<<c.size();
    }
    return 0;
}
