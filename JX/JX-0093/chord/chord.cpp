#include <bits/stdc++.h>
using namespace std;
int c,t,a,b;
int minn=1e9+6;
int gong(int x,int y){
    if(x%y==0){
        return x;
    }
    if(y%x==0){
        return y;
    }
    int j=2*x;
    while(j%y!=0){
        j+=x;
    }
    int g=2*y;
    while(g%x!=0){
        g+=y;
    }
    int l=min(j,g);
    return l;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    if(c<=3&&c>0){
        for(int io=1;io<=t;io++){
            scanf("%d%d",&a,&b);
            if(a==b){
                cout<<a<<endl;
                continue;
            }else{
                for(int i=1;i<=20;i++){
                    a++;
                    b++;
                    int h=gong(a,b);
                    if(minn>h){
                        minn=h;
                    }
                }
                cout<<minn<<endl;
            }
        }
    }
    if(c<=12&&c>9){
        for(int io=1;io<=t;io++){
            scanf("%d%d",&a,&b);
            cout<<a*b<<endl;
        }
    }
    return 0;
}
