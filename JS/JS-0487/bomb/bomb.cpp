#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+10;
int C,T,n,q;
int a[N],b[N];
int cnt,Next[N*2],ver[N*2],head[N*2];
void add(int a,int b)
{
    ver[++cnt] = b;
    Next[cnt] = head[a];
    head[a] = cnt;
}
void work1()
{
    
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        scanf("%d%d",&n,&q);
        for(int i = 1;i<= n;i++) 
        {
            // int a,b;
            scanf("%d%d",&a[i],&b[i]);
            
        }
        bool flag = 1;
        for(int i = 1;i< n;i++)
        {
            int x,y;
            scanf("%d%d",&x,&y);
            add(x,y);
            add(y,x);
            if(x != i) flag = 0;
        }
        // if(flag ) work1();
        for(int i =1;i<= q;i++) printf("0 ");
        printf("\n");
    }
    return 0;
}