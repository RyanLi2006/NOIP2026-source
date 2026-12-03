#include <bits/stdc++.h>
using namespace std;
int n,c,t,q,o,bj,yi,rj;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out,"w",stdout);
    cin>>c,t;
    while(t>0){
        int a[10000005]={ },b[1000000005]={ };
        cin>>n>>q;
        for(int v=1;v<=n;v++){
            cin>>a[v];
        }
        for(int z=1;z<=n;z++){
            cin>>o;
            b[o]=a[z];
        }
        while(q>0){
            int x=1;
            cin>>bj>>yi>>rj;
            while(rj>0){
                if(b[yi+x]<=bj){
                    rj--;
                    bj+=b[yi+1];
                    yi+=x;
                    x=1;
                }
                else{
                    rj--;
                    yi+=x;
                    x=-1;
                }
            }
            cout<<bj<<" ";
            q--;
        }
        cout<<endl;
        t--;
    }
}