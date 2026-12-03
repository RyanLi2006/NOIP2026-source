/*哈*/
#include<bits/stdc++.h>
#define QwQ 0
using namespace std;
typedef long long ll;
const int mod=1000000007,N=5e5+10;
int a[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,p;
        cin>>n>>p;
        int sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        cout<<sum<<"\n";
    }
    return QwQ;
}
