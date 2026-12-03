#include<bits/stdc++.h>
using namespace std;
int s,t;
long long panduan(long long a,long long b){
    long long minn=LONG_LONG_MAX;
    for(long long i=1;i<=sqrt(b);i++){
        if(b%i==0){
            if(i>=a){
                minn=min(minn,i);
            }
            if((b/i)>=a){
                minn=min(minn,b/i);
            }
        }
    }
    if(minn!=LONG_LONG_MAX){
        return minn;
    }
    return -100;
}
void solve(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long a,b,c;
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    c=b-a;
    if(a==b||a==1){
        cout<<b<<endl;
        return;
    }
    if(c==1){
        cout<<a*b<<endl;
        return;
    }
    if(a==c){
        cout<<2*c<<endl;
        return;
    }
    if(a>c){
        cout<<(a/c+1)*(b/c+1)*c<<endl;
        return;
    }
    long long minn=LONG_LONG_MAX;
    if(a<c){
        long long bit=panduan(a,c);
        if(bit==-100){
            cout<<2*c<<endl;
            return;
        }
        cout<<min((2*c),(bit+c))<<endl;
        return;
    }
}
int main(){//11:32,最后一舞
    cin>>s>>t;
    while(t--){
        solve();
    }
    return 0;
}//完了，二分！！！
//哦噢，不用二分！！
/*
可那些没有天赋的人呢 譬如我
枕头下发霉的梦 怎么做
热忱与自卑对抗着
笑容却已不知下落
可如果没有一场世俗的成功
不能成为万众瞩目的那一个
我能不能在某个角落
耗尽天真 开出小小的花朵
*/