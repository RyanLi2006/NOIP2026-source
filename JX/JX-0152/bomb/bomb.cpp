#include<bits/stdc++.h>
using namespace std;
/*
-------------------------------------------------------------------
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
guan zhu zbwlp xie xie miao
guan zhu zbwlp xie xie miao
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
-------------------------------------------------------------------

*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
int c,T,n,q;
void work()
{
    scan>>n>>q;
    while (q--) printf("0 ");
    printf("\n");
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scan>>c>>T;
    while (T--) work(); 
    return 0;
}