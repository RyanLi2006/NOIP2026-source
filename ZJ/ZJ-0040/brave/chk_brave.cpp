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
        system("cp brave1.in brave.in");
        system("./brave");
        if(system("diff -Z brave1.ans brave.out")) puts("WA on 1"),exit(0);
        system("cp brave2.in brave.in");
        system("./brave");
        if(system("diff -Z brave2.ans brave.out")) puts("WA on 2"),exit(0);
        system("cp brave3.in brave.in");
        system("./brave");
        if(system("diff -Z brave3.ans brave.out")) puts("WA on 3"),exit(0);
        system("cp brave4.in brave.in");
        system("./brave");
        if(system("diff -Z brave4.ans brave.out")) puts("WA on 4"),exit(0);
        system("cp brave5.in brave.in");
        system("./brave");
        if(system("diff -Z brave5.ans brave.out")) puts("WA on 5"),exit(0);
        system("cp brave6.in brave.in");
        system("./brave");
        if(system("diff -Z brave6.ans brave.out")) puts("WA on 6"),exit(0);
        system("cp brave7.in brave.in");
        system("./brave");
        if(system("diff -Z brave7.ans brave.out")) puts("WA on 7"),exit(0);
        system("cp brave8.in brave.in");
        system("./brave");
        if(system("diff -Z brave8.ans brave.out")) puts("WA on 8"),exit(0);
        system("cp brave9.in brave.in");
        system("./brave");
        if(system("diff -Z brave9.ans brave.out")) puts("WA on 9"),exit(0);
        system("cp brave10.in brave.in");
        system("./brave");
        if(system("diff -Z brave10.ans brave.out")) puts("WA on 10"),exit(0);
        puts("All Correct!");
    }
}
signed main(){
    gza::main();
}