#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        vector<int> pos(n);
        vector<int> value(n);
        for(int i=0;i<n;i++){
            cin>>pos[i];
        }
        for(int i=0;i<n;i++){
            cin>>value[i];
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            bool fang =true;
            for(int i=r;i>=0;i--){
                if(fang){
                    y+=1;
                }else{
                    y-=1;
                }
                int you=-1;
                for(int i=0;i<n;i++){
                    if(pos[i]=y){
                        you=i;
                        break;
                    }
                }
                if(you>=0&&b>=value[you]){
                    b+=value[you];
                    value[you]=0;
                }else if(you>=0&&b<value[you]){
                    fang=-fang;
                }
            }
            cout<<b<<" ";
        }
        cout<<""<<endl;
    }
    return 0;
}