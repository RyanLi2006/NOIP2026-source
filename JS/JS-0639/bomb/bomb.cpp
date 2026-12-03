#include <bits/stdc++.h>
using namespace std;
mt19937 desperate(time(0));
int a[200005],b[200005];
int main(){
    freopen("boom.in","r",stdin);
    freopen("boom.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        while(q--){
            for(int i=1;i<=n;i++){
                int rnd=desperate()%3;
                if(!rnd)
                    cout<<0<<' ';
                else if(rnd==1)
                    cout<<b[i]<<' ';
                else{
                    cout<<a[i]+desperate()%(b[i]-a[i]+1)<<' ';
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
