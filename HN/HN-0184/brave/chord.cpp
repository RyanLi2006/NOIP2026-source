#include<bits/stdc++.h>
using namespace std;
int c,t;
int kokona_coder=5201314;
void solve0(){
    long long a,b;
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a==1){
        cout<<b<<endl;
        return;
    }
    if(a==2){
        if(b==3){
            cout<<6<<endl;
            return;
        }
        if(b==4){
            cout<<4<<endl;
            return;
        }
        if(b==5){
            cout<<6<<endl;
            return;
        }
        if(b==6){
            cout<<6<<endl;
            return;
        }
        if(b==7){
            cout<<10<<endl;
            return;
        }
        if(b==8){
            cout<<8<<endl;
            return;
        }
        if(b==9){
            cout<<14<<endl;
            return;
        }
        if(b==10){
            cout<<10<<endl;
            return;
        }
    }
    if(a==3){
        if(b==4){
            cout<<12<<endl;
            return;
        }
        if(b==5){
            cout<<12<<endl;
            return;
        }
        if(b==6){
            cout<<6<<endl;
            return;
        }
        if(b==7){
            cout<<8<<endl;
            return;
        }
        if(b==8){
            cout<<10<<endl;
            return;
        }
        if(b==9){
            cout<<9<<endl;
            return;
        }
        if(b==10){
            cout<<14<<endl;
            return;
        }
    }
    if(a==4){
        if(b==5){
            cout<<20<<endl;
            return;
        }
        if(b==6){
            cout<<12<<endl;
            return;
        }
        if(b==7){
            cout<<18<<endl;
            return;
        }
        if(b==8){
            cout<<8<<endl;
            return;
        }
        if(b==9){
            cout<<10<<endl;
            return;
        }
        if(b==10){
            cout<<12<<endl;
            return;
        }
    }
    if(a==5){
        if(b==6){
            cout<<30<<endl;
            return;
        }
        if(b==7){
            cout<<24<<endl;
            return;
        }
        if(b==8){
            cout<<18<<endl;
            return;
        }
        if(b==9){
            cout<<24<<endl;
            return;
        }
        if(b==10){
            cout<<10<<endl;
            return;
        }
    }
    if(a==6){
        if(b==7){
            cout<<42<<endl;
            return;
        }
        if(b==8){
            cout<<24<<endl;
            return;
        }
        if(b==9){
            cout<<18<<endl;
            return;
        }
        if(b==10){
            cout<<24<<endl;
            return;
        }
    }
    if(a==7){
        if(b==8){
            cout<<56<<endl;
            return;
        }
        if(b==9){
            cout<<40<<endl;
            return;
        }
        if(b==10){
            cout<<36<<endl;
            return;
        }
    }
    if(a==8){
        if(b==9){
            cout<<72<<endl;
            return;
        }
        if(b==10){
            cout<<40<<endl;
            return;
        }
    }
    if(a==9){
        if(b==10){
            cout<<90<<endl;
            return;
        }
    }
}//骗你的，我不知道我在干吗，最下面的代码是我最开始写的，现在只有两个小时了，我才拿了45部分分
//暴力打表后，有些思路了！！！
void solve1(){
    long long a,b;
    long long c;
    long long minn=LONG_LONG_MAX;
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a>b){
        swap(a,b);
    }
    if(a==1){
        cout<<b;
    }
    c=a-b;
    long long mi_xue_er=b/c+1;
    long long xin_xia=mi_xue_er*c;
    for(long long i=a;i<=xin_xia;i++){
        if(i%c==0){
            minn=min((i/c)*(i/c+1)*c,minn);
        }
    }
    cout<<minn<<endl;
}//还是怕错...写个暴力点...
void solve2(){
    long long a,b;
    cin>>a>>b;
    long long c=a*b;
    cout<<c<<endl;
}//第一个看出来的
void solve3(){

}
void solve4(){
    long long a,b;
    long long c;
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a>b){
        swap(a,b);
    }
    if(a==1){
        cout<<b<<endl;
        return;
    }
    c=b-a;
    if(a<=c){
        cout<<2*c<<endl;
        return;
    }
    if(a>c){
        cout<<(a/c+1)*(b/c+1)*c<<endl;
        return;
    }
}
void solve5(){

}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=1&&c<=3){
        while(t--){
            solve0();//为什么挂了on11：21
        }
        return 0;
    }
    if(c>=4&&c<=9){
        while(t--){
            solve1();//11:15挂了...
        }
        return 0;
    }
    if(c>=10&&c<=12){
        while(t--){
            solve2();//11：08过了//15
        }
        return 0;
    }
    if(c>=13&&c<=15){
        while(t--){
            solve3();
        }
        return 0;
    }
    if(c>=16&&c<=18){
        while(t--){
            solve4();//11:10过了//15
        }
        return 0;
    }
    if(c==19||c==20){
        while(t--){
            solve5();
        }
        return 0;
    }
    return 0;
}
/*
不敢写的解法：
#include<bits/stdc++.h>
using namespace std;
int c,t;
int kokona_coder=5201314;
bool chuli(long long x){
    long long b=sqrt(x);
    for(long long i=1;i<=b;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
void solve(){
    long long x,y,z;
    cin>>x>>y;
    if(x>y){
        swap(x,y);
    }
    z=y-x;
    bool jack=chuli(z);
    if(y%x==0){
        cout<<y<<endl;
        return ;
    }
    if(x==1||y==1){
        cout<<max(x,y)<<endl;
    }
    if(y-x==1){
        cout<<x*y<<endl;
        return ;
    }
    if(x<=z&&jack==1){
        cout<<2*z<<endl;
        return ;
    }
    if(x>z&&jack==1){
        cout<<z*(x/z+1)*(y/z+1)<<endl;
        return ;
    }
    if(x%z==0&&jack==0){
        cout<<x*y/z<<endl;
        return ;
    }
    if(x>z&&jack==0){
        cout<<(x/z+1)*(y/z+1)/z<<endl;
        return ;
    }
    if(x<sqrt(z)&&jack==0){
        int xinxia=sqrt(z);
        for(long long i=x;i<=xinxia;i++){
            if(z%i==0){
                cout<<z+i<<endl;
                return ;
            }
        }
    }
    if(x<z&&jack==0){
        cout<<(y/z+1)*z<<endl;
    }
}
int main(){
    //freopen("chord1.in","r",stdin);
    //freopen("kokona_coder.coee","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
*/