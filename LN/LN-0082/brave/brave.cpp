#include<bits/stdc++.h>
#define gcu getchar_unlocked()
#define pcu putchar_unlocked
#define ll long long
using namespace std;
const int N=5e5+5,INF=1e9;
inline void fileIO(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
}
inline ll read(){
    int f=1,x=0;
    char ch=gcu;
    for(;!isdigit(ch);ch=gcu)if(ch=='-')f=-1;
    for(;isdigit(ch);ch=gcu)x=x*10+(ch^48);
    return f*x;
}
inline void write(ll x){
    bool flag=false;
    if(x<0){
        pcu('-');
        flag=true;
    }
    int num[25],top=0;
    do{
        num[++top]=x%10;
        x/=10;
    }while(x);
    if(flag)while(top)pcu('0'-num[top--]);
    else while(top)pcu('0'+num[top--]);
    pcu(' ');
}
int n,q;
struct node{
    int att,idx;
}mp[N];
struct oper{
    ll att,tres;
    int id;
}fg[N];
bool cmp(oper x,oper y){
    return x.att<y.att;
}
bool cmp1(oper x,oper y){
    return x.tres<y.tres;
}
ll fgans[N];
int main(){
    fileIO();
    int C=read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++)mp[i].att=read();
        for(int i=1;i<=n;i++)mp[i].idx=read();
        if(C==1||C==2||C==4||C==5||C==6){
            while(q--){
                ll b=read(),y=read(),r=read();
                int st=0;
                for(int i=1;i<=n;i++){
                    if(mp[i].idx>y){
                        st=i;
                        break;
                    }
                }
                if(st==0){
                    write(b);
                    continue;
                }
                int le=st-1,re=st,last=y;
                bool flag=true;
                while(flag){
                    for(;re<=n;re++){
                        r-=mp[re].idx-last;
                        last=mp[re].idx;
                        if(r<0){
                            flag=false;
                            break;
                        }
                        if(mp[re].att>b)break;
                        b+=mp[re].att;
                        if(re==n){
                            flag=false;
                            break;
                        }
                    }
                    if(le==0||r<0||!flag)break;
                    for(;le>=1;le--){
                        r-=last-mp[le].idx;
                        last=mp[le].idx;
                        if(r<0){
                            flag=false;
                            break;
                        }
                        if(mp[le].att>b)break;
                        b+=mp[le].att;
                        if(le==1){
                            flag=false;
                            break;
                        }
                    }
                }
                write(b);
            }
        }
        else if(C==15||C==16||C==17){
            for(int i=1;i<=q;i++){
                fg[i].att=read();
                ll y=read();
                fg[i].tres=read()-mp[1].idx+y;
                fg[i].id=i;
            }
            mp[0].idx=mp[1].idx;
            sort(fg+1,fg+1+q,cmp);
            int tail=1;
            ll sum=0;
            for(int i=1;i<=n;i++){
                while(fg[tail].att+sum<mp[i].att&&tail<=q){
                    fgans[fg[tail].id]=fg[tail].att+sum;
                    tail++;
                }
                sum+=mp[i].att;
            }
            while(tail<=q){
                fgans[fg[tail].id]=fg[tail].att+sum;
                tail++;
            }
            sort(fg+1,fg+1+q,cmp1);
            sum=0,tail=1;
            ll sum_time=0;
            for(int i=1;i<=n;i++){
                while(fg[tail].tres-sum_time<0&&tail<=q){
                    fgans[fg[tail].id]=min(fgans[fg[tail].id],sum+fg[tail].att);
                    tail++;
                }
                sum+=mp[i].att;
                sum_time+=mp[i+1].idx-mp[i].idx;
            }
            for(int i=1;i<=q;i++)write(fgans[i]);
        }
        else if(C==18||C==19){

        }
        pcu('\n');
    }
    return 0;
}

//10:20 open problem
//10:25 start thinking
//10:40 breakthrough
//10:50 start coding
//11:25 finish coding
//11:35 AC 1,2,4 TLE 3
//11:45 skip to next problem
//12:00 oh no they are too hard,return thinking
//12:XX start coding
//12:30 finish coding
//12:35 start debug
