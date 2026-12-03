#include<bits/stdc++.h>
using namespace std;
namespace gza{
    #define int long long
    #define R read()
    #define pb push_back
    #define pc putchar
    #define fo(i,a,b) for(int i=a;i<=b;i++)
    #define rep(i,a,b) for(int i=a;i>=b;i--)
    #define m1(a,b) memset(a,b,sizeof a)
    namespace IO{
        inline int read()
        {
            int x=0,flg=0;
            char ch=getchar();
            while(!isdigit(ch)){if(ch=='-') flg=1;ch=getchar();}
            while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
            if(flg) return -x;
            return x;
        }
        template<typename T> inline void write(T x)
        {
            if(x<0) pc('-'),x=-x;
            if(x>9) write(x/10);
            pc(x%10+'0');
        }
    }
    using namespace IO;


    void main(){
        system("cp chord1.in chord.in");
        system("./chord");
        if(system("diff -Z chord1.ans chord.out")) puts("WA on 1"),exit(0);
        system("cp chord2.in chord.in");
        system("./chord");
        if(system("diff -Z chord2.ans chord.out")) puts("WA on 2"),exit(0);
        system("cp chord3.in chord.in");
        system("./chord");
        if(system("diff -Z chord3.ans chord.out")) puts("WA on 3"),exit(0);
        system("cp chord4.in chord.in");
        system("./chord");
        if(system("diff -Z chord4.ans chord.out")) puts("WA on 4"),exit(0);
        system("cp chord5.in chord.in");
        system("./chord");
        if(system("diff -Z chord5.ans chord.out")) puts("WA on 5"),exit(0);
        system("cp chord6.in chord.in");
        system("./chord");
        if(system("diff -Z chord6.ans chord.out")) puts("WA on 6"),exit(0);
        puts("All Correct!");
    }
}
signed main(){
    gza::main();
}