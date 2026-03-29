#include<iostream>
#include<conio.h>
using namespace std;
class sum{
	public:
		sum(float x, float y)
		{
			cout<<"Sum  of "<<x<<" and  "<<y<<" is "<<x+y<<endl;
		}
		
		sum(float x,float y, float z)
		{
			cout<<"Sum  of "<<x<<" and  "<<y<<" and "<<z<<" is "<<x+y+z<<endl;
		}
			
};
int main()
{
	sum a( 10.2, 17), b(10,34.7, 57);
	getch();
	return 0;
}
