#include <bits/stdc++.h>
using namespace std;
const int N=5e5+250;
int c,t,n,q;
long long b[N];
int y[N];
long long r[N];
struct no{
    int a;
    int x;
};
bool cmp(no m,no n){
    return m.x<n.x;
}
no mo[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int io=1;io<=t;io++){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&mo[i].a);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&mo[i].x);
        }
        sort(mo+1,mo+n+1,cmp);
        for(int i=1;i<=q;i++){
            scanf("%lld%d%lld",&b[i],&y[i],&r[i]);
            long long shi=0;
            int l=1,ri=n;

            if(mo[l].x<=y[i]&&mo[ri].x>=y[i]){
                while(1){
                    int mid=(l+ri)/2;
                    if(mid==ri||mid==l){
                        break;
                    }
                    if(mo[mid].x<y[i]){
                        l=mid;
                    }else if(mo[mid].x>y[i]){
                        ri=mid;
                    }
                }

            }
            else{
                if(mo[l].x<y[i]){
                    l=n+1;
                    ri=n+1;
                }else{
                    l=1;
                    ri=1;
                }
            }
            //cout<<l<<" "<<ri<<" ";
            int sin=ri;
            int bai=0;
            while(r[i]>shi){
                if((abs(y[i]-mo[sin].x)+shi)>r[i]){
                    //cout<<shi<<" "<<y[i]<<" "<<mo[sin].x<<" "<<r[i]<<endl;
                    break;
                }
                if(ri>n){
                    break;
                }
                shi+=abs(y[i]-mo[sin].x);
                if(shi>r[i]){
                    break;
                }
                //cout<<shi<<" "<<y[i]<<" "<<mo[sin].x<<" ";
                if(b[i]>=mo[sin].a){
                    bai=0;
                    b[i]+=mo[sin].a;
                    y[i]=mo[sin].x;
                    if(sin==ri){
                        ri++;
                        sin++;
                        if(ri>n){
                            break;
                        }
                    }else{
                        l--;
                        sin--;
                        if(l<1){
                            break;
                        }
                    }
                }else{
                    //cout<<endl<<"cbgng"<<endl;
                    bai++;
                    //cout<<endl<<"cvbdv dbdfbdfbdfb"<<bai<<endl;
                    if(bai==2){
                        break;
                    }
                    if(sin==l){
                        y[i]=mo[sin].x;
                        sin=ri;
                        //continue;
                    }else{
                        y[i]=mo[sin].x;
                        sin=l;
                    }
                }
            }
            printf("%lld ",b[i]);
        }
        printf("\n");
    }
    return 0;
}
