#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int c,T;
struct node
{
    int a;
    int x;
}q[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while(T--)
    {
        int n,Q;
        scanf("%d%d",&n,&Q);
        for(int i=1;i<=n;i++)
        scanf("%d",&q[i].a);
        for(int i=1;i<=n;i++)
        scanf("%d",&q[i].x);
       // cout << endl << endl;
        while(Q--)
        {
			//cout << q << ":";
            bool flag=1,dir=1;//1:right 0:left
            long long b,r;
            int y;
            int li=0,ri=0;
            scanf("%lld%d%lld",&b,&y,&r);//攻击力和坐标,以及该次挑战的时长
            if(q[1].x>y) li=0,ri=1;
            else if(q[n].x<y)
            {
				 printf("%lld ",b);
				 continue;
			}
            else
            {
                for(int i=1;i<n;i++)
                {
                    //printf("%d %d %d %d %d\n",i,q[i].x,q[i+1].x,li,ri);
                    if(q[i].x<y && y<q[i+1].x)
                    {
                        li=i,ri=i+1;
                        break;
                    }
                }
                 //cout << li << " " << ri << endl;
            }
            
            while(flag==1 && (li>=0 && ri<=n+1))
            {
                if(dir)
                {
                    int len=q[ri].x-y;
                    if(q[ri].a<=b)
                    {
                        if(r-len>=0)
                        {
							//printf("\n\nsomething:y:%d   r:%d  len:%d  li:%d  ri:%d   b:%d   q[ri].x:%d\n",y,r,len,li,ri,b,q[ri].x);
							y=q[ri].x;
							b+=q[ri].a;
                            ri++;
                            r-=len;
                        }
                        else
                        {
                            flag=0;
                        }
                    }
                    else
                    {
                        dir=0;
                    }
                }
                else
                {
                    int len=y-q[li].x;
                    if(q[li].a<=b)
                    {
                        if(r-len>=0)
                        {
							//printf("\n\nsomething:y:%d   r:%d  len:%d  li:%d  ri:%d   b:%d   q[li].x:%d\n",y,r,len,li,ri,b,q[li].x);
							y=q[li].x;
                            b+=q[li].a;
                            li--;
                            r-=len;
                           //printf("\nendthing:y:%d   r:%d  len:%d  li:%d  ri:%d   b:%d   q[li].x:%d\n",y,r,len,li,ri,b,q[li].x);
                            
                        }
                        else
                        {
                            flag=0;
                        }
                    }
                    else
                    {
                        dir=1;
                    }
                }
                if((q[ri].a>b && q[li].a>b) || r<0) break;
            } 
			printf("%lld ",b);   
        }
        printf("\n");
    }
}
//big#Surprise@26
