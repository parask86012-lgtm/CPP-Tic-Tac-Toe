#include<iostream.h>
#include<conio.h>

char board[9]={' ',' ',' ',' ',' ',' ',' ',' ',' ',' '};
void show_board();
void get_x_player_choice();
void get_o_player_choice();
void get_computer_choice();
int count_board(char symbol);
char check winner;
void computer_vs_player();
void player_vs_player();
int main()
{
show_board();
return 0;
}       //22:40
	void get_computer_choice()
{
	srand(time(0));
	int choice;

	do
	{
	 choice=rand()%10;
	}
	while
	(board[choice]!=' ');
	 board[choice]'o';
}
	void get_x_player_choice()
{
	 while(true)
	 {
	 cout<<"SELECT YOUR POSITION (1-9) =D "<<endl;
	 int choice;
	 cin>>choice;
	 choice--; //in programmingnumbers start from 0
	 if(choice<0||choice>8)
	 cout<<"Please select your choice from (1-9) :) "<<endl;
	 }
	 else if(board[choice != '  '])
	 {
	 cout<<"Please select An Empty Position :) " <<endl;
	 }
	 else
	 {
	 board[choice]='x';
	 break;
	 }

		void get_o_player_choice()
{
	 while(true)
	 {
	 cout<<"SELECT YOUR POSITION (1-9) =D "<<endl;
	 int choice;
	 cin>>choice;
	 choice--; //in programmingnumbers start from 0
	 if(choice<0||choice>8)
	 cout<<"Please select your choice from (1-9) :) "<<endl;
	 }
	 else if(board[choice != '  '])
	 {
	 cout<<"Please select An Empty Position :) " <<endl;
	 }
	 else
	 {
	 board[choice]='o';
	 break;
	 }

}
	       int count_board(char symbol)
	       {
			int total=0;

			for(int i=0;i<9;i++)
		 {
		      if(board[i]==symbol)
		      total+=1;
		  }
			return total;
	       }

		  char check_winner()
	       {
		   //checking winner in rows
		   if(board[0]==board[1]&&board[1]==board[2]&&board[0]!=' ')
		   {
		     return board[0];
		   }

		   if(board[3]==board[4]&&board[4]==board[5]&&board[3]!=' ')
		   {
		     return board[3];
		   }

		   if(board[6]==board[7]&&board[7]==board[8]&&board[6]!=' ')
		   {
		     return board[6];
		   }
		   //checking winner in columns
		    if(board[0]==board[3]&&board[3]==board[6]&&board[0]!=' ')
		   {
		     return board[0];
		   }

		   if(board[1]==board[4]&&board[4]==board[7]&&board[1]!=' ')
		   {
		     return board[1];
		   }

		   if(board[2]==board[5]&&board[5]==board[8]&&board[2]!=' ')
		   {
		     return board[2];
		   }
		   //checking winner in diagonal
		    if(board[0]==board[4]&&board[4]==board[8]&&board[0]!=' ')
		   {
		     return board[0];
		   }

		   if(board[2]==board[4]&&board[4]==board[6]&&board[2]!=' ')
		   {
		     return board[2];
		   }
		    if(cout_board('x')+cout_board('o')<9)
		   {
		       return 'c '; //continue
		   }
		     else
		   {
		      return 'D'; //draw
		   }

	       }

		void show_board() //1
	   {
		cout<<"   "<<"    |   "<<"    |   "<<endl;
		cout<<"   "<<board[0]<<"   |   "<<board[1]<<"   |   "<<board[2]<<endl;
		cout<<"------------------"<<endl;
		cout<<"   "<<"    |   "<<"    |   "<<endl;
		cout<<"   "<<board[3]<<"   |   "<<board[4]<<"   |   "<<board[5]<<endl;
		cout<<"------------------"<<endl;
		cout<<"   "<<"    |   "<<"    |   "<<endl;
		cout<<"   "<<board[6]<<"   |   "<<board[7]<<"   |   "<<board[8]<<endl;
	 }
getch();
}
