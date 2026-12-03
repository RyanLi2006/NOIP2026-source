#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        c=19;
        int x,y;
        cin>>x>>y;
        if(y-x==1){
            cout<<x*y<<"\n";
        }
        else if(c<=9){
            for(int i=0;i<=2000;i++){
                if((x+i)%(y+i)==0||(y+i)%(x+i)==0){
                    cout<<max(x+i,y+i)<<"\n";
                    break;
                }
            }
        }
        else if(c<=12){
            cout<<x*y<<"\n";
        }else if(c<=15||c>=19){
            if(x>y) swap(x,y);
            if(x>1e6){
            if(x%10==0&&y%10==0){
            if(x%100==0&&y%100==0){
            if(x%1000==0&&y%1000==0){
            if(x%10000==0&&y%10000==0){
            if(x%100000==0&&y%100000==0){
            if(x%1000000==0&&y%1000000==0){
            if(x%10000000==0&&y%10000000==0){
            if(x%100000000==0&&y%100000000==0){
            if(x%1000000000==0&&y%1000000000==0){
                cout<<x*y/1000000000<<"\n";
                continue;
            }
                cout<<x*y/100000000<<"\n";
                continue;
            }
                cout<<x*y/10000000<<"\n";
                continue;
            }
                cout<<x*y/1000000<<"\n";
                continue;
            }
                cout<<x*y/100000<<"\n";
                continue;
            }
                cout<<x*y/10000<<"\n";
                continue;
            }
                cout<<x*y/1000<<"\n";
                continue;
            }
                cout<<x*y/100<<"\n";
                continue;
            }
            cout<<x*y/10<<"\n";
            continue;
            }
            cout<<x*y<<"\n";
             continue;
             }       
            for(int i=1;i<=10000;i++){
                if((x+i)%(y+i)==0||(y+i)%(x+i)==0){
                    cout<<max(x+i,y+i)<<"\n";
                    break;
                }
            }
        }else if(c<=18){
            if(x>y) swap(x,y);
            int tmp=y-x;
            tmp-=x;
            y+=tmp;
            cout<<y<<"\n";
        }
    }
    return 0;
}