#include<bits/stdc++.h>
#define int long long
#define debug(x) cerr<<"[DEBUG]:On line "<<__LINE__<<","<<#x<<"="<<x<<endl;
#define rag(i,l,r) for(i=(l);i<=(r);i++)
#define reg(i,r,l) for(i=(r);i>=(l);i--)
#define irag(i,l,r) for(int i=(l);i<=(r);i++)
#define ireg(i,r,l) for(int i=(r);i>=(l);i--)
#define cycle(n) for(int ___=1;___<=(n);___++)
using namespace std;
template<typename x>x maxx(x a){return a;}
template<typename x,typename y>x maxx(x a,y b){return a<b?b:a;}
template<typename x,typename y,typename...z>x maxx(x a,y b,z...c){return maxx(maxx(a,b),c...);}
template<typename x>x minn(x a){return a;}
template<typename x,typename y>x minn(x a,y b){return a<b?a:b;}
template<typename x,typename y,typename...z>x minn(x a,y b,z...c){return minn(minn(a,b),c...);}
int C,T,a,b,sub,i,Min,isub;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
bool zs(int x){
    if(x<2)return false;
    irag(h,2,sqrt(x))if(x%h==0)return false;
    return true;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    cycle(T){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(gcd(a,b)!=1||a==1){
            cout<<b/gcd(a,b)*a<<endl;
            continue;
        }
        sub=b-a;
        if(sub==1){
            cout<<a*b<<endl;
            continue;
        }
        if(sub>=a){reg(i,(int)(sqrt(sub)),1)if(sub%i==0&&sub/i>a){
                isub=sub/i;
                if(isub-a==isub+sub-b){
                    cout<<isub+sub<<endl;
                    break;
                }
            }
        }else{
            isub=(a+sub-1)/sub;
            while(isub*sub-a!=isub*sub+sub-b)isub++;
            cout<<(isub*sub+sub)/gcd(isub*sub+sub,isub*sub)*isub*sub<<endl;
        }
    }
    return 0;
}//freopen!!!!!
/*
 -   -   /   \   /   .  v  /   \   \    /  -  /    /   \   v     \   \    v  \
pin yin ren you lai le,wo hai yao jing qi pa xing wei da shang,kuai rang wo jing
 v  \    \   /  v   \  \  -   -   /   -  /   .
wo yao zuo shi wo zhe ge pin yin ren de pai zi forever!!!!!!!!!!!!!!!!!!!!!!!!!!
                                                 v  \   /   /
This is my first time to join the NOIP,yet it's ti yan ming e
                       /   \   \       \   -   /  \    \   .     \  \    \   \ .   \   \  -   \   \   /   \
Oh no no no no no ,T2 bu hui zuo,T3T4 kan dou bu yong kan le,T1 da yang li guo le dan bu zhi dao dui bu bui
I just bring a apple to the room.I was so hungry...
The last half an hour!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!1
Linux is difficult-used!!!!!!!!!!!!!!!!!!!!!!!!!!!1
直接摆烂了好吧。
    v   /        .  /   /   v    /   \  v  \   -  v  \        .  \  /    \  .
???zen me 12:30 le hai mei you jie shu bi sai,ou bi dao 13:10 a,na mei shi le
*/