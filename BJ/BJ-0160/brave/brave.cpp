#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,q;
struct node{
    int a,x;
};
node a[500005];
int s[500005];
int die[500005];

struct query{
    int b,y,r;
};
query b[500005];

void brute_force(){
    for(int i=1;i<=q;i++){
        memset(die,0,sizeof die);
        int time; time=b[i].r;
        int now; now=b[i].y;
        int atk; atk=b[i].b;
        int dir; dir=1;
        int nxt; nxt=1;

        while(a[nxt].x<=now && nxt<=n){
            //cout<<a[nxt].x<<" "<<now<<endl;
            nxt++;
        }

        if(nxt>n){
            cout<<atk<<" ";
            continue;
        }

        while(time){
            if((nxt>n && dir==1) || (nxt<1 && dir==-1) || (atk<a[nxt].a && atk<a[nxt-dir].a)){
                break;
            }

            time-=abs(a[nxt].x-now);
            if(time<0){
                break;
            }

            now=a[nxt].x;
            if(now==a[nxt].x){
                if(atk>=a[nxt].a){
                    atk+=a[nxt].a;
                    die[nxt]=1;
                    while(die[nxt]){
                        nxt+=dir;
                    }
                }
                else{
                    if(dir==1){
                        nxt--;
                        while(die[nxt]){
                            nxt-=dir;
                        }
                    }
                    else{
                        nxt++;
                        while(die[nxt]){
                            nxt-=dir;
                        }
                    }

                    if(a[nxt].a>atk){
                        break;
                    }
                    dir=-dir;
                }

                //cout<<"nxt "<<nxt<<endl;
            }
        }

        cout<<atk<<" ";
    }
    cout<<endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,_; cin>>c>>_;

    while(_--){
        cin>>n>>q;

        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }

        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }

        for(int i=1;i<=q;i++){
            cin>>b[i].b>>b[i].y>>b[i].r;
        }

        brute_force();
    }

    return 0;
}

/*
Est Score: 16
i know zero solutions of the subtasks
why so hard
afoed without 1=

0 1
6 1
1 1 1 1 100 1
1 2 3 4 5 6
1 0 100

please..
why
*/
