#include<bits/stdc++.h>
using namespace std;

const int MAXN=5e5+10;

struct ND{
    long long a;//atk
    long long x;//point
};

int n;//mw count
int q;//go count
ND mw[MAXN];//mw number
long long b;//how can kiil
int y;//begin point
long long r;//time

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c;
    int t;
    cin>>c>>t;
    while(t--){
        memset(mw,0,sizeof(mw));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>mw[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>mw[i].x;
        }
        while(q--){
            cin>>b>>y>>r;
            //cout<<"ppp: "<<b<<" "<<y<<" "<<r<<"\n";
            if(y<mw[1].x){
                int p=1;
                while(r>0){
                    if(mw[p].x-y<=r){
                        if(b>=mw[p].a){
                            b+=mw[p].a;
                            r-=mw[p].x-y;
                            y=mw[p].x;
                            if(p<n){
                                p++;
                            }else{
                                r=0;
                                break;
                            }
                            //cout<<"pp: "<<b<<" "<<y<<" "<<r<<"\n";
                        }else{
                            break;
                        }
                    }else{
                        break;
                    }
                }
                cout<<b<<" ";
            }else if(y>mw[n].x){
                cout<<b<<" ";
            }else{
                int ll=1;
                int rr=n;
                while(ll<rr){
                    int md=(ll+rr)>>1;
                    if(mw[md].x>y){
                        rr=md;
                    }else{
                        ll=md+1;
                    }
                }
                //cout<<"ll:"<<ll<<"\n";
                int p=ll;
                int pp=ll-1;
                ll=-1;
                rr=-1;
                while(r>0){
                    while(r>0){
                        if(mw[p].x-y<=r){
                            if(b>=mw[p].a){
                                b+=mw[p].a;
                                r-=mw[p].x-y;
                                y=mw[p].x;
                                if(p<n){
                                    p++;
                                }else{
                                    r=0;
                                    break;
                                }
                            }else{
                                if(p==rr){
                                    r=0;
                                    break;
                                }
                                r-=mw[p].x-y;
                                y=mw[p].x;
                                rr=p;
                                break;
                            }
                        }else{
                            r=0;
                            break;
                        }
                        //cout<<"pp1: "<<b<<" "<<y<<" "<<r<<"\n";
                    }
                    //cout<<"pp: "<<b<<" "<<y<<" "<<r<<"\n";
                    while(r>0){
                        if(y-mw[pp].x<=r){
                            if(b>=mw[pp].a){
                                b+=mw[pp].a;
                                r-=y-mw[pp].x;
                                y=mw[pp].x;
                                if(pp>1){
                                    pp--;
                                }else{
                                    r=0;
                                    break;
                                }
                            }else{
                                if(ll==pp){
                                    r=0;
                                    break;
                                }
                                r-=y-mw[pp].x;
                                y=mw[pp].x;
                                ll=pp;
                                 //cout<<"lala";
                                break;

                            }
                        }else{
                            r=0;
                            break;
                        }
                        //cout<<"pp2: "<<b<<" "<<y<<" "<<r<<"\n";
                    }
                }
                cout<<b<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
