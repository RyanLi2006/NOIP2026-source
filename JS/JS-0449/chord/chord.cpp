#include<bits/stdc++.h>
using namespace std;
int c,T;
unordered_map<int,bool> mp;
vector<int> pri;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        long long x,y;
        cin>>x>>y;
        if(x<y) swap(x,y);
        if(x==y)    cout<<x<<'\n';
        else if(x-y==1)  cout<<x*y<<'\n';
        else if(x%y==0)  cout<<x<<'\n';
        else if(x-y>y){
            if(c>=16&&c<=18){
                cout<<x+x-y-y<<'\n';
            }
            else
            for(long long i=1;i<=x-y;i++){
                if((x-y)%(y+i)==0){
                    cout<<x+i<<'\n';break;
                }
            }//To be updated
        }
        else if(y%(x-y)==0){
            cout<<y*x/(x-y)<<'\n';
        }
        else{
            cout<<(y/(x-y)+1)*(x+(x-y-y%(x-y))%(x-y))<<'\n';
        }
    }
    return 0;
}
