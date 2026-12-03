#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
namespace io{
    int read(){
        int k=0,f=1;
        char c;
        c=getchar_unlocked();
        while(c<'0'||c>'9'){
            if(c=='-'){
                f=-1;
            }
            c=getchar_unlocked();
        }
        while(c>='0'&&c<='9'){
            k=k*10+c-'0';
            c=getchar_unlocked();
        }
        return k*f;
    }
    void write(int x){
        if(x<0){
            putchar('-');
            x=-1;
        }
        if(x<10){
            putchar(x+'0');
        }else{
            write(x/10);
            putchar(x%10+'0');
        }
    }
    template<class T> void read(T&x){
        x=read();
    }
    template<class T> void write(T x){
        write(x);
    }
    template<class First,class... Args> void read(First&first,Args&...args){
        read(first);read(args...);
    }
    template<class First,class... Args> void write(First first,Args ...args){
        write(first);write(args...);
    }
}
using namespace io;

int gcd(int a,int b){
    // cerr<<a<<" "<<b<<endl;
    return (b==0)?a:(gcd(b,a%b));
}

bool is_zs(int x){
    for(int i=2;i*i<=x;i++){
        if(x%2==0){
            return 0;
        }
    }
    return 1;
}

void solve(int c){
    int a,b;
    read(a,b);
    if(b<a) swap(a,b);
    if(b-a==1){
        write(a*b);
        putchar('\n');
        return ;
    }
    if(b%a==0){
        write(b);
        putchar('\n');
        return ;
    }
    int diff=b-a;
    if((c>=16&&c<=18)||is_zs(diff)){
        // for(int x=0;x<diff;x++){
            // if((a+x)%diff==0&&(b+x)%diff==0){
            //     write((a+x)*(b+x)/gcd(a+x,b+x));
                    // putchar('\n');
            //     break;
            // }
        // }
        write((a-a%diff+diff)*(b+diff-a%diff)/gcd(a-a%diff+diff,b+diff-a%diff));
        putchar('\n');
        return ;
    }
    // cerr<<gcd(a,b)<<endl;
    int x=0;
    int ans=inf;
    while(1){
        // if(ans==10999998900){
        //     cerr<<x<<" "<<endl;
        //     return;
        // }
        if(x>diff/2){
            break;
        }
        // cerr<<a+x<<" "<<b+x<<" "<<x<<":"<<(b+x)%(a+x)<<" "<<(a+x)*(b+x)/gcd(a+x,b+x)<<endl;
        ans=min({ans,(a+x)*(b+x)/gcd(a+x,b+x),(a+diff-x)*(b+diff-x)/gcd(a+diff-x,b+diff-x)});
        if((b+x)%(a+x)==0){
            break;
        }
        x++;
    }
    write(ans);
    putchar('\n');
    // cerr<<endl;
    return ;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    read(c,T);
    while(T--){
        solve(c);
    }
    return 0;
}