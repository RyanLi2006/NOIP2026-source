#include<bits/stdc++.h>
#define ll long long
#define MAXN 500005
using namespace std;

ll n,q,c,a1[MAXN],x[MAXN],b,y,bt,t,br,bl,rt,lastb,hl[MAXN],hli[MAXN],hlt[MAXN],timeh=1;
bool tag;
int hash1(ll x){
    return (x<0)+abs(x)%MAXN;
}

void addh(ll x,ll n1){
    int id=hash1(x);
    while(hlt[id]==timeh){
        id=(id+1)%MAXN;
    }
    hl[id]=x;
    hli[id]=n1;
    hlt[id]=timeh;
}

int find(ll x){
    int id=hash1(x);
    while(hl[id]!=x&&hlt[id]==timeh){
        id=(id+1)%MAXN;
    }
    return (hlt[id]==timeh)?hli[id]:0;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    memset(hlt,0,sizeof(hlt));
    for(int t1=0;t1<t;t1++){
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>a1[i];
        }
        ll minx=MAXN,maxx=-MAXN;
        for(int i=0;i<n;i++){
            cin>>x[i];
            minx=min(minx,x[i]);
            maxx=max(maxx,x[i]);
        }
        memset(hl,0,sizeof(hl));
        for(int i=0;i<n;i++){
            addh(x[i],a1[i]);
        }
        for(int i=0;i<q;i++){
            cin>>b>>y>>bt;
            br=y;
            bl=y;
            rt=0;
            tag=1;
            lastb=-1;
            while(1){
                if(rt>=bt){
                    //cout<<"timeout"<<endl;
                    break;
                }
                if(tag){
                    bl++;
                    int tmp=find(bl);
                    //cout<<tmp<<"tmp"<<bl<<endl;
                    if(tmp>b){
                        //cout<<"turn"<<rt<<endl;
                        if(lastb==b){
                            //cout<<"huan"<<endl;
                            break;
                        }
                        tag=0;
                        rt+=bl-br;
                        bl--;
                        lastb=b;
                    }else{
                        rt++;
                        b+=tmp;
                    }
                }else{
                    br--;
                    int tmp=find(br);
                    //cout<<tmp<<"tmp"<<br<<endl;
                    if(tmp>b){
                        //cout<<"turn"<<endl;
                        if(lastb==b){
                            //cout<<"huan"<<endl;
                            break;
                        }
                        tag=1;
                        rt+=bl-br;
                        br++;
                        lastb=b;
                    }else{
                        rt++;
                        b+=tmp;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
        timeh++;
    }
}
