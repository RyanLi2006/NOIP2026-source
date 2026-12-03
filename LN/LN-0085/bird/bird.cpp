#include<bits/stdc++.h>
using namespace std;
int c,t,p,n,x[5];
vector<int> a[2];
vector<int> b[5][5];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    a[0].push_back(0);
    a[0].push_back(1);
    a[1].push_back(1);
    b[0][0].push_back(0);
    b[0][0].push_back(1);
    b[0][0].push_back(2);
    b[0][0].push_back(2);
    b[0][0].push_back(3);
    b[0][0].push_back(4);
    b[0][1].push_back(1);
    b[0][1].push_back(2);
    b[0][1].push_back(3);
    b[0][1].push_back(4);
    b[0][2].push_back(1);
    b[0][2].push_back(2);
    b[0][2].push_back(3);
    b[0][2].push_back(4);
    b[1][0].push_back(1);
    b[1][0].push_back(2);
    b[1][0].push_back(3);
    b[1][0].push_back(4);
    b[1][1].push_back(2);
    b[1][1].push_back(3);
    b[1][1].push_back(4);
    b[1][2].push_back(2);
    b[1][2].push_back(3);
    b[1][2].push_back(4);
    b[2][0].push_back(1);
    b[2][0].push_back(2);
    b[2][0].push_back(2);
    b[2][0].push_back(3);
    b[2][0].push_back(4);
    b[2][1].push_back(2);
    b[2][1].push_back(3);
    b[2][1].push_back(3);
    b[2][1].push_back(4);
    b[2][2].push_back(2);
    b[2][2].push_back(3);
    b[2][2].push_back(4);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        int ans=0;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(n==1){
            for(int j=0;j<a[x[1]].size();j++){
                ans+=pow(p,a[x[1]][j]);
            }
        }
        else{
            for(int j=0;j<b[x[1]][x[2]].size();j++){
                ans+=pow(p,b[x[1]][x[2]][j]);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//wohuodaotouleqwq
