#include<iostream>
using namespace std ;

// The setBit function sets the bit at the given position to 1
int setBit(int position, int num)
{
	int temp = 1<<(position-1) ;
	return num|temp ;
}

int getBit(int position, int num)
{
	int temp = 1<<(position-1) ;
	return (num & temp) != 0 ? 1 : 0 ;
}

// The clearBit function clears the bit at the given position to 0
int clearBit(int position, int num)
{
	int temp = 1<<(position-1) ;
	temp = ~temp ;
	return num&temp ;
}

int clearNumberBits(int position, int num)
{
	int temp=0 ;   // making Mask bit
	temp = ~temp ;
	temp = temp<<position ;
	return num&temp ;
}

int countBit(int num)
{
	if(num==0)
    return 1 ;  // Special case: 0 requires 1 bit to represent

	int cnt=0 ;
	while(num!=0)
	{
		cnt++ ;
		num = num>>1 ;
	}
	return cnt ;
}

int countSetBit(int num)
{
	int cnt=0, temp ;
	while(num!=0)
	{
		temp = num&1 ;
		if(temp==1)
		{
			cnt++ ;
		}
		num = num>>1 ;
	}
	return cnt ;
}

int countUnsetBit(int num)
{
	int cnt=0, temp ;
	while(num!=0)
	{
		temp = num&1 ;
		if(temp==0)
		{
			cnt++ ;
		}
		num = num>>1 ;
	}
	return cnt ;
}

int main()
{
	int num, position ;
	cout<<"Enter a num - " ;
	cin>> num ;
	cout<<"Enter a position - " ;
	cin>> position ;
	
	cout<<"After set bit \n"<<setBit(position,num)<<endl ;
	cout<<"Bit present is \n"<<getBit(position,num)<<endl ;
	cout<<"After clearing bit \n"<<clearBit(position,num)<<endl ;
	cout<<"After clearing no of bits \n"<<clearNumberBits(position,num)<<endl ;		
	cout<<"Number of bits \n"<<countBit(num)<<endl ;
	cout<<"Number of Set bits \n"<<countSetBit(num)<<endl ;
	cout<<"Number of Unset bits \n"<<countUnsetBit(num)<<endl ;
	
	return 0 ;
}
