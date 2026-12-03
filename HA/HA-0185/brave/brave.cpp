#include<bits/stdc++.h>
using namespace std;
using ll =long long;
struct Enm{
    int pos,val;bool vis;
};
Enm enemy[500005];
int val[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;

        for(int i=1;i<=n;i++){
            int v;cin>>v;
            val[i]=v;
        }
        for(int i=1;i<=n;i++){
            int p;cin>>p;
            enemy[i]=(Enm){p,val[i],false};
        }
//        sort(enemy+1,enemy+1+n,cmp);
        for(int i=1;i<=q;i++){
            for(int i=1;i<=n;i++){
                enemy[i].vis=false;
            }
            ll b,y,r;
            cin>>b>>y>>r;
            ll curpos=y;
            bool dir=1;
//            for(ll j=1;j<=r;j++){
//                if(enemy.find(curpos)!=enemy.end()){
//                    if(b>=enemy[curpos]){
//                        b+=enemy[curpos];
//                        enemy.erase(curpos);
//                    }else{
//                        dir=!dir;
//                    }
//                }
//                if(dir){
//                    curpos++;
//                }else{
//                curpos--;}
//
//            }
            int ti=0;
            for(int i=1;i<=n;i++){
                if(enemy[i].pos>y){ti=i;break;}

            }
            int failed=0;
            //cout<<"tgt at "<<enemy[ti].pos<<endl;
            int runed=0;
            while(1<=ti&&ti<=n){
                if(enemy[ti].vis==false){

                    if(abs(curpos-enemy[ti].pos)<=r-runed){

                        if(enemy[ti].val>b){
                            //cout<<"access"<<enemy[ti].pos<<endl;
                            if(failed)break;
                            failed=1;
                            dir=not dir;
                            runed+=abs(curpos-enemy[ti].pos);

                        }else{
                            //cout<<"enmy"<<ti<<" "<<enemy[ti].pos<<" "<<enemy[ti].val<<endl;
                            failed=0;
                            b+=enemy[ti].val;
                            runed+=abs(curpos-enemy[ti].pos);
                            enemy[ti].vis=true;
                        }
                        curpos=enemy[ti].pos;

                    }else{
                        break;
                    }
                }else{
                }

                if(dir){
                    ti++;
                }else{
                ti--;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;

    }

    return 0;
}
