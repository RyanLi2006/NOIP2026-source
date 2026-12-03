#include<bits/stdc++.h>
using namespace std;
const int N=10;
long long fight[N+N],biao[N+N],ji[N+N],t=N,ans[N+N];
int n,q,a,b;
int c;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=N;i<=N+t;i++){
        cin>>n>>q;
        for(int j=N;j<N+q;j++){
            cin>>fight[i];
            cin>>biao[i];
            for(int i=N;i<=N+q;i++){
            cin>>a>>b>>c;
            for(int i=1;i<=c;i++){
                if(a>=fight[b]){
                ji[b]++;
                a=a+fight[b];
                if(ji[b]>1){
                    ans[i]=a;
                    break;
                }
                b++;
                }
            else{
                b--;
                if(ji[b]>1){
                ans[i]=a;
                break;
                }
            }
            ans[i]=a;
        }
            }

        }
        for(int i=1;i<=t;i++){
            for(int j=1;j<=q;j++){
                cout<<ans[j];
            }
        }
    }
}
