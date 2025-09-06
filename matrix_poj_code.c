#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//#define N 20

/*    

AUTHOR :- KRISHNA DUBEY
INSTA:- krishna_dubey_cs
github:-Krishna143214




*/

int main()
{
	while (1)
	{
		int row = 0;
		int column = 0;
		int satisfied;
		int row2 = 0;
		int column2 = 0;
		int satisfied2;
		int operation_choice;
		int terminate_program = 0;
		system("clear");

		printf("\n------------------------------------------------------------\n\n");

		printf(" BE UNDERSTAND PLEASE ENTER ALL THE CHOICE OPTION IN THE \nNUMRIC TYPE \n");
		printf(" IF YOU HIT ANY CHARACTER OTHER THAN THE NUMRIC THE PROGRAM WILL GO IN INFINITE LOOP \n");
		printf(" IF THIS PROGRAM IS GONE ON INFINITE LOOP PLEASE CLOSE THE \nPROGRAM AND RUN AGAIN \n\n:))) enjoy\n");

		printf("\n------------------------------------------------------------\n\n");
		printf("                  Matrix project by krishna \n");
		printf("\n------------------------------------------------------------\n\n");
		printf("Enter the no of rows in your matrix \n");
		scanf("%d", &row);

		printf("Enter the no of column in your matrix \n");
		scanf("%d", &column);

		//making the resultant result matrix

		int a[row][column];

		//taking the maked matrix from the user
		printf("\n\n\nEnter the matrix \n");

		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < column; j++)
			{
				printf("\nEnter the [%d] [%d] element\n", i, j);
				scanf("%d", &a[i][j]);
			}
		}

		system("clear");

		printf("\nThe Matrix Of Yours Is \n");

		printf("\n\n The Matrix Is\n\n");
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < column; j++)
			{
				printf("%d\t", a[i][j]);
			}
			printf("\n");
		}

		printf("\n\n\nDID YOU SATISFIED WITH THE MATRIX \n Enter 1 for No\n");

		scanf("%d", &satisfied);

		if (satisfied == 1)
		{
			continue;
		}

		else
		{
			printf("\n\nSo you entered your matrix sucessfully\n ");

			printf("\n------------------------------------------------------------\n\n");

			printf("\n------------------------------------------------------------\n\n");

			printf("\n\nEntering 2nd matrix \n\n");

			printf("Enter the no of rows in your matrix \n");
			scanf("%d", &row2);

			printf("Enter the no of column in your matrix \n");
			scanf("%d", &column2);

			//making the resultant result matrix

			int b[row2][column2];

			//taking the maked matrix from the user
			printf("\n\n\nEnter the matrix \n");

			for (int i = 0; i < row2; i++)
			{
				for (int j = 0; j < column2; j++)
				{
					printf("\nEnter the [%d] [%d] element\n", i, j);
					scanf("%d", &b[i][j]);
				}
			}

			system("clear");
			printf("\nThe 1 st Matrix Of Yours Is \n");

			printf("\n\n The 1 st Matrix Is\n\n");
			for (int i = 0; i < row; i++)
			{
				for (int j = 0; j < column; j++)
				{
					printf("%d\t", a[i][j]);
				}
				printf("\n");
			}

			printf("\nThe 2nd Matrix Of Yours Is \n");

			printf("\n\n The 2nd  Matrix Is\n\n");
			for (int i = 0; i < row2; i++)
			{
				for (int j = 0; j < column2; j++)
				{
					printf("%d\t", b[i][j]);
				}
				printf("\n");
			}

			printf("\n\n\nDID YOU SATISFIED WITH THE MATRIX 2nd  \n Enter 1 for No\n");

			scanf("%d", &satisfied2);

			if (satisfied2 == 1)
			{
				continue;
			}

			else
			{
				printf("\n\nSo you entered your both of the matrix sucessfully\n ");

				printf("\n------------------------------------------------------------\n\n");

				printf("\n------------------------------------------------------------\n\n");

				printf("\nSELECT THE OPERATION YOU WANNA PERFROM\n\n ");

				printf("\n1.ADDING\n ");

				printf("\n2.SUBSTRACTION\n ");
				printf("\n3.MULTIPLY\n ");

				printf("\n4.TRANSPOSE\n ");
				printf("\n5.Cheak Sparce\n ");
				printf("\n6.Cheak Symmtric\n ");
				printf("\n7. EXIT\n ");

				printf("\n------------------------------------------------------------\n\n");

				printf("\nENTER YOUR CHOICE\n ");
				scanf("%d", &operation_choice);

				//making switch to perfrom the operation

				switch (operation_choice)
				{
				case 1:
				{
					printf("\n\nSO You Click On Addition\n ");

					if (row == row2)
					{
						printf("\nRows are equal\n "); //if cheak rows add
						if (column == column2)
						{
							printf("\nColumn are equal\n ");

							printf("\n------------------------------------------------------------\n\n");

							printf("\nPerforming Addition\n ");

							int add[row][column]; //creation of new matrix to store addition

							for (int i = 0; i < row; i++)
							{
								for (int j = 0; j < column; j++)
								{
									add[i][j] = a[i][j] + b[i][j];
								}
							}

							printf("\n\nTHE RESULTANT ADDED MATRIX IS\n ");
							printf("\n------------------------------------------------------------\n\n");
							for (int i = 0; i < row; i++)
							{
								for (int j = 0; j < column; j++)
								{
									printf("%d\t", add[i][j]);
								}

								printf("\n");
							}

							printf("\n\n\n");
							printf("\n\nHIT ANY NUMBER TO RESTART\n ");
							int re;
							scanf("%d", &re);

						} //if cheak column add

						else
						{
							printf("\nColumn are not equal can't perfrom addition exiting\n ");
							continue;

						} //else cheak column add
					}

					else
					{
						printf("\n ROWS are not equal can't perfrom addition exiting\n ");
						continue;

					} //else cheak row

					break;

				} //case 1

				case 2:
				{
					//substraction

					printf("\n\nSO You Click On SUBSTRACTION\n ");

					if (row == row2)
					{
						printf("\nRows are equal\n "); //if cheak rows sub
						if (column == column2)
						{
							printf("\nColumn are equal\n ");

							printf("\n------------------------------------------------------------\n\n");

							printf("\nPerforming SUBSTRACTION\n ");

							int sub[row][column]; //creation of new matrix to store addition

							for (int i = 0; i < row; i++)
							{
								for (int j = 0; j < column; j++)
								{
									sub[i][j] = a[i][j] - b[i][j];
								}
							}

							printf("\n\nTHE RESULTANT SUBTRACTED MATRIX IS\n ");
							printf("\n------------------------------------------------------------\n\n");
							for (int i = 0; i < row; i++)
							{
								for (int j = 0; j < column; j++)
								{
									printf("%d\t", sub[i][j]);
								}

								printf("\n");
							}

							printf("\n\n\n");
							printf("\n\nHIT ANY NUMBER TO RESTART\n ");
							int res;
							scanf("%d", &res);

						} //if cheak column sub

						else
						{
							printf("\nColumn are not equal can't perfrom substraction exiting\n ");
							continue;

						} //else cheak column sub
					}

					else
					{
						printf("\n ROWS are not equal can't perfrom substraction exiting\n ");
						continue;

					} //else cheak row sub

					break;
				} //case 2

				case 3:
				{
					printf("\n\nSO You Click On MULTIPLICATION\n ");

					if (row == column2)
					{
						printf("\n\nMULTIPLYING\n ");
						int mul[column][row2];

						for (int i = 0; i < column; i++)
						{
							for (int j = 0; j < row2; j++)
							{
								int sum = 0;
								for (int k = 0; k < row; k++)
								{
									sum = sum + a[i][k] * b[k][j];
								}
								mul[i][j] = sum;
							}
						}

						printf("\n\nMATRIX AFTER  MULTIPLYING\n ");

						printf("\n------------------------------------------------------------\n\n");
						for (int i = 0; i < column; i++)
						{
							for (int j = 0; j < row2; j++)
							{
								printf("%d\t", mul[i][j]);
							}

							printf("\n");
						}

						printf("\n\n\n");
						printf("\n\nHIT ANY NUMBER TO RESTART\n ");
						int rest;
						scanf("%d", &rest);

					} //mul row col cheak if

					else
					{
						printf("\n\nCAN'T MULTIPLY ROW OF 1st NOT equal TO COLUMN OF SECOND EXITING\n");

					} //else row cloumn cheak mul

					break;
				} //case 3

				case 4:
				{
					printf("\n\nSO You Click On TRANSPOSE\n ");

					printf("\nThe First Matrix After  TRANSPOSE\n ");
					printf("\n------------------------------------------------------------\n\n");

					for (int i = 0; i < column; i++)
					{
						for (int j = 0; j < row; j++)
						{
							printf("%d\t", a[j][i]);
						}

						printf("\n");
					}

					printf("\nThe SECOND Matrix After  TRANSPOSE\n ");
					printf("\n------------------------------------------------------------\n\n");

					printf("\n\n\n");
					printf("\n\nHIT ANY NUMBER TO RESTART\n ");
					int resta;
					scanf("%d", &resta);

					break;
				} //case 4

				case 5:
				{
					printf("\n\nSO You Click On cheak Sparce\n ");

					printf("\n------------------------------------------------------------\n\n");

					printf("\n\nCHEAKING SPARCE FOR MATRIX 1\n ");
					printf("\n------------------------------------------------------------\n\n");

					int coutzero_matrix1 = 0;
					int coutnonzero_matrix1 = 0;

					for (int i = 0; i < row; i++)
					{
						for (int j = 0; j < column; j++)
						{
							if (a[i][j] == 0)
							{
								coutzero_matrix1++;
							}

							else
							{
								coutnonzero_matrix1++;
							}
						}
					}

					if (coutzero_matrix1 > coutnonzero_matrix1)
					{
						printf("\n\n THE FIRST MATRIX IS SPARSE\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					else
					{
						printf("\n\n THE FIRST MATRIX IS  NON-SPARSE\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					printf("\n\nCHEAKING SPARCE FOR MATRIX 2\n ");
					printf("\n------------------------------------------------------------\n\n");

					int coutzero_matrix2 = 0;
					int coutnonzero_matrix2 = 0;

					for (int i = 0; i < row2; i++)
					{
						for (int j = 0; j < column2; j++)
						{
							if (b[i][j] == 0)
							{
								coutzero_matrix2++;
							}

							else
							{
								coutnonzero_matrix2++;
							}
						}
					}

					if (coutzero_matrix2 > coutnonzero_matrix2)
					{
						printf("\n\n THE SECOND MATRIX IS SPARSE\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					else
					{
						printf("\n\n THE SECOND MATRIX IS  NON-SPARSE\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					printf("\n\n\n");
					printf("\n\nHIT ANY NUMBER TO RESTART\n ");
					int restart;
					scanf("%d", &restart);

					break;

				} //case 5

				case 6:
				{
					printf("\n\nSO You Click On CHEAK SYMMTRIC\n ");

					printf("\n\nCHEAKING SYMMTRIC FOR MATRIX 1\n ");
					printf("\n------------------------------------------------------------\n\n");

					int cheaksymm = 0;

					for (int i = 0; i < row; i++)
					{
						for (int j = 0; j < column; j++)
						{
							if (a[i][j] != a[j][i])
							{
								cheaksymm++;
							}
						}
					}

					if (cheaksymm > 0)
					{
						printf("\n\n THE FIRST MATRIX IS NOT SYMMTRIC\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					else
					{
						printf("\n\n THE FIRST MATRIX IS  SYMMTRIC\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					printf("\n\nCHEAKING SYMMTRIC FOR MATRIX 2\n ");
					printf("\n------------------------------------------------------------\n\n");

					int cheaksymm2;

					for (int i = 0; i < row2; i++)
					{
						for (int j = 0; j < column2; j++)
						{
							if (b[i][j] != b[j][i])
							{
								cheaksymm2++;
							}
						}
					}

					printf("\n------------------------------------------------------------\n\n");

					if (cheaksymm2 > 0)
					{
						printf("\n\n THE SECOND MATRIX IS NOT SYMMTRIC\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					else
					{
						printf("\n\n THE SECOND MATRIX IS  SYMMTRIC\n ");
						printf("\n------------------------------------------------------------\n\n");
					}

					printf("\n\n\n");
					printf("\n\nHIT ANY NUMBER TO RESTART\n ");
					int restar;
					scanf("%d", &restar);

					break;

				} //case 6

				case 7:
				{
					printf("\n------------------------------------------------------------\n\n");
					printf("\n\nSO You Click On EXIT OR TERMINATE THE PROGRAM\n ");

					terminate_program++;
					printf("\n------------------------------------------------------------\n\n");
					printf("\nEXITING\n ");
					printf("\n------------------------------------------------------------\n\n");
					break;
				}

				} //switch

				if (terminate_program > 0)
				{
					break;
				}

			} //else 2

		} //else 1

	} //while loop
}