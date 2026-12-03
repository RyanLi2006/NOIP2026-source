#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int mylcm(int x,int y){
    int g=__gcd(x,y);
    return x*y/g;
}
void solve_1(){
    int a,b;
    cin>>a>>b;
    if(a==b||a-b==1||b-a==1){
        cout<<mylcm(a,b)<<"\n";
        return;
    }
    int m=max(a,b),n=min(a,b);
    int tmp=m-n;
    while(1){
        if(n%tmp==0||tmp%n==0){
            cout<<mylcm(n,m)<<"\n";
            return;
        }
        n++,m++;
    }
}
void solve_2(){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<mylcm(a,b)<<"\n";
        return;
    }
    int m=max(a,b),n=min(a,b);
    int tmp=m-n;
    if(n<tmp){
        int ttmp=tmp-n;
        n=tmp;
        m+=ttmp;
        cout<<mylcm(n,m)<<"\n";
        return;
    }
    else{
        int tttmp=n/tmp;
        tttmp++;
        int ttttmp=tttmp*tmp;
        int ttmp=ttttmp-n;
        n=ttttmp;
        m+=ttmp;
        cout<<mylcm(n,m);
    }
}
signed main(){
    // /*
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // */
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        if(c>=16&&c<=18) solve_2();
        else solve_1();
    }
    return 0;
}

//RP++
//Wo xiang shang mi huo xin wei da shang
//LuoguID:zh_z
//I'm lucky that my examID is 520
//Thanks CCF
/*
08:31
The system is more liu chang and si hua than CSP-S
I doubt if CSP-S's computer's system is created by Jing Fan
Why NOI Linux has no Chinese shu ru fa?
*/
/*
09:14
tmp1=min(a,b)+x
tmp2=|a-b|
tmp1%tmp2==0||tmp2%tmp1==0    ?
*/
/*
09:27
I think my si lu is right
But I'm only able to write the answer of O(max(a,b)-2*min(a,b))
So I'm easy to get TLE
T_T
*/
/*
09:37
The answer is right
OvO
It takes me 14.498s to print chord5.out!!!
I think it's easy to get TLE in 16~20
Why the shu ju is so big?
:(
*/
/*
09:53
Special xin zhi is useful!
Thanks CCF!
*/
/*
12:07
I bring too much food
I am full now
OwO
*/
/*
12:10
MacOS is also Linux
Why don't we use MacOS having exam
*/
/*
12:13
freopen("chord.in","r",stdout);
freopen("chord.in","w",stdin);
freopen("chord.out","r",stdin);
freopen("chord.in","r",stdin)
freopen("chord .in","r",stdin);
*/
/*
12:16
Tu 0 and Fengnuo 1 man
Chinese Can Fly
NOI Pro/Plus
*/
/*
12:20
//jing sheng zhuang tai liang hao
wo zai 5:20 shui jiao 13:14 zhun shi qie~
ni you duo jiu mei you kan dao guo lan tian,xi huan de ren zong chu xian zai meng li mian~
zhi ying wei ni na ke wang zi you de xing zang,kun zai yi zhang mei kong xi de wang~
yi ge nv zi cheng wei ye xin jia,ta men xiao wo shi ying wei hai pa,wo gou dan a~
ting yu de sheng ying,yi di di qing xi~
Are you OK?Helo,thank you,thank you very much~
ren sheng ji shi nian,zong hui you feng yu lai pei~
zhong guo ren neng fei,bian fei bian fa mj~
zhi ying ni Ti Mg~
*/
/*
12:39
I remember that the computer here is i5-12400,why it change into i5-8400?
*/
