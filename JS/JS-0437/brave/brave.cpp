#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1000000;
int a[N],b[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        int idx=0,idx2=0;
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a[x]=b[i];
        }
        sort(a,a+n);
        for(int kk=0;kk<q;kk++){
            int b,y,r;
            cin>>b>>y>>r;
            int to=1;
            int last=0;
            int i=-1;
            while(1){
                i++;
                if(a[y]<=b){
                    b+=a[y];
                }else if(a[y]>b){
                    if(b<last) break;
                    to=-1*to;
                    last=a[y];
                }
                y=y+to*1;
                //cout<<y;
                if(i>=r) break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }

    return 0;
}
