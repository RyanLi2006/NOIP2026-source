#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,b,y,r;
struct stu{
    long long x,a;
}p[500005];
bool cmp(stu w1,stu w2){
    return w1.x<w2.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>p[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>p[i].x;
        }
        sort(p+1,p+n+1,cmp);
        p[n+1].x=1e9+1;
        p[n+1].a=0;
        p[0].x=-1e9-1;
        p[0].a=0;
        while(q--){
            cin>>b>>y>>r;
            long long ln,rn,lastl=0,lastr=n+1;
            int dir=1;
            for(int i=0;i<=n;i++){
                if(y==p[i].x){
                    if(b>=p[i].a){
                        ln=i-1;
                        rn=i+1;
                        b+=p[i].a;
                    }else{
                        dir=-1;
                        ln=i-1;
                        rn=i;
                    }
                    break;
                }else{
                    if(y>(p[i].x)&&y<(p[i+1].x)){
                        ln=i;
                        rn=i+1;
                        break;
                    }
                }
            }
            bool flag=1;
            while(r>=0&&flag){
                if(dir==1){
                    for(int i=rn;i<=n&&dir==1&&flag;i++){
                        if(y!=p[i].x){
                            r-=p[i].x-y;
                            y=p[i].x;
                            if(r<0){
                                flag=0;
                            }
                        }
                        if(b>=p[i].a&&flag){
                            b+=p[i].a;
                            rn=i+1;
                        }else{
                            if(flag){
                                rn=i;
                                dir=-1;
                            }
                        }
                        if(rn==n+1&&dir==1){
                            flag=0;
                            break;
                        }
                    }
                }else{
                    for(int i=ln;i>=1&&flag==1&&dir==-1;i--){
                        if(y!=p[i].x){
                            r-=y-p[i].x;
                            y=p[i].x;
                            if(r<0){
                                flag=0;
                            }
                        }
                        if(flag){
                            if(b>=p[i].a){
                                b+=p[i].a;
                                ln=i-1;
                            }else{
                                ln=i;
                                dir=1;
                            }
                        }
                        if(ln==0&&dir==-1){
                            flag=0;
                            break;
                        }
                    }
                }
                if(lastl==ln&&lastr==rn)flag=0;
                lastl=ln;
                lastr=rn;
                //cout<<b<<" "<<ln<<" "<<rn<<" "<<r<<endl;
            }
            cout<<b;
            if(q!=0)cout<<' ';
        }
        cout<<endl;
    }

    return 0;
}
