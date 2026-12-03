#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5;
int main(){
    ios::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        bool fa=0;
        long int x_num[MAXN],x1_num[MAXN];
        int lenth=0;
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>x_num[i];
        }
        int stable1=0;
        for(int i=1;i<=n;i++){
            int x1;
            cin>>x1;
            if(x1<0&&-x1>stable1){
                stable1=-x1;
            }
            x1_num[x1+stable1]=x_num[i];
            lenth=x1+stable1;
        }
        for(int i=1;i<=q;i++){
        int b,y,r;
        cin>>b>>y>>r;
        y=y+stable1;
        fa=0;
        for(int i=0;i<=r;){
            if(y>lenth||y<0){
                break;
            }
            if(fa==0){
                if(b>=x1_num[y]){
                    b+=x1_num[y];
                    y++;
                }
                else{
                    fa=1;
                    continue;
                }
            }
            if(fa==1){
                if(b>=x1_num[y]){
                    b+=x1_num[y];
                    y--;
                }else{
                    fa=0;
                    continue;
                }
            }
            i++;
        }
        cout<<b<<" ";
        }
        cout<<endl;
    }
return 0;
}
