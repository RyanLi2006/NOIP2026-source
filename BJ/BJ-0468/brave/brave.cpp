#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
struct E{
    int a,x,vis,fi;
};

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        E mo[n+5];
        for(int i=1;i<=n;i++){
            cin>>mo[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>mo[i].x;
        }
        while(q--){
            long long b;
            int y,r;
            cin>>b>>y>>r;

            for(int i=1;i<=n;i++){
                mo[i].vis=0; mo[i].fi=0;
            }

            //C
            if(y<mo[1].x){
                int pre=y;
                for(int i=1;i<=n && r>=(mo[i].x-pre);i++){
                    if(b>=mo[i].a){
                        b+=mo[i].a;
                        r=r-(mo[i].x-pre);
                        pre=mo[i].x;
                    }
                    else{
                        break;
                    }
                }
                cout<<b<<" ";
                continue;
            }

            //nor
            int pos=1;
            while(mo[pos].x<y){
                pos++;
            }

            int add=1,add1=-1;
            for(int i=1;i<=r;i++){
                if(pos>n || pos<0) break;

                y+=add;
                if(y==mo[pos].x){
                    if(mo[pos].vis==1){
                        pos+=add;
                        continue;
                    }
                    if(b<mo[pos].a){
                        swap(add,add1);
                        if(mo[pos].fi==1){
                            break;
                        }
                        mo[pos].fi=1;
                        pos+=add;
                    }
                    else{
                        b+=mo[pos].a;
                        mo[pos].vis=1;
                        pos+=add;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }

    return 0;
}
