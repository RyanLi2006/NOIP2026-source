#include<iostream>
using namespace std;
int dilao[500000005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=0;i<t;i++)
    {
        int n,q;
        cin>>n>>q;
        int gongjili[n];
        int weizhi[n];
        for(int w=0;w<n;w++)
        {
            cin>>gongjili[w];
        }
        for(int w=0;w<n;w++)
        {
            cin>>weizhi[w];
            dilao[weizhi[w]+100000000]=gongjili[w];
        }
        for(int w=0;w<q;w++)
        {
            long long gongji,zuobiao,shichang;
            cin>>gongji>>zuobiao>>shichang;
            zuobiao+=100000000;
            int zhengfu=1;
            int sf=0;
            while(shichang>=0)
            {
                if(dilao[zuobiao]!=0)
                {
                    if(gongji>=dilao[zuobiao])
                    {
                        sf=0;
                        gongji+=dilao[zuobiao];
                        dilao[zuobiao]=0;
                    }
                    else{
                        if(sf==1)
                        {
                            break;
                        }
                        sf=1;
                        zhengfu*=-1;
                    }
                }
                zuobiao+=zhengfu;
                shichang--;
            }
            cout<<gongji<<" ";
            for(int w=0;w<n;w++)
            {
                dilao[weizhi[w]+100000000]=gongjili[w];
            }
        }
        for(int w=0;w<n;w++)
        {
            dilao[weizhi[w]+100000000]=0;
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
