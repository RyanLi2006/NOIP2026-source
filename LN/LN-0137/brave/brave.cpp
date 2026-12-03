#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
int x[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin >> c >>T;
    while(T--)
    {
       
        int n,q;
        cin >> n >> q;
        for(int i = 1;i<=n;i++)
        {
            cin >> a[i];
        }
           
        for(int i = 1;i<=n;i++)
        {
            cin >> x[i];
            //cout << x[i];
        }
        
        for(int i =  1;i<=q;i++)
        {

            // printf("!!");
            int b,y,r;
            cin >> b >> y >> r;
            
            int cur = 0;
            int nowr =-1;
            int nowl = -1;
            for(int j = 1;j<=n;j++)
            {
                if(x[j] >= y)
                {
                    nowr = j;
                    break;
                }
            }
        
            //cout << nowr;
            nowl = nowr-1;
            if(nowr == -1)
            {
                cout << b <<" ";
                continue;
            }
            int fx = 1;
            int bj1 = 0,bj2 = 0;
            while(cur < r&& nowr<=n && nowl>=0)
            {
                if(bj1 ==1&& bj2 == 1)
                {
                    break;
                }
                if(fx==1)
                {
                    if(abs(r-cur) < abs(x[nowr]-y))break;
                    if(a[nowr] > b) 
                    {
                        bj1 = 1;
                       fx=0; 
                        cur+=abs(x[nowr] - y);
                       y = x[nowr];
                    }
                    else 
                    {
                        bj1 = 0;
                        bj2 = 0;
                        b+=a[nowr];
                         cur+=abs(x[nowr] - y);
                       //  cout << x[nowr]  << " " << r<< endl;
                        y = x[nowr];
                        nowr++;
                        
                    }
                }
                else if(fx==0)
                {if(abs(r-cur) < abs(x[nowl]-y))break;
                    if(a[nowl] > b) 
                    {
                        bj2= 1;
                        fx=1;
                        cur+=abs(y - x[nowl]);
                        y = x[nowl];
                    }
                    else 
                    {
                        bj1 =0;
                        bj2 = 0;
                        b+=a[nowl];
                        cur+=abs(y - x[nowl]);
                        y = x[nowl];
                        nowl--;
                    }    
                }
                //cout << y;
              //  printf("nowr: %d  nowl : %d",nowr,nowl);
            }
            cout << b << " ";
        }
        cout << endl;
    }
}