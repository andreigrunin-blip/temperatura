/* Scrivi un programma C per leggere la temperatura in gradi centigradi 
e visualizzare un messaggio appropriato in base allo stato di temperatura seguente:
Temp < 0 quindi gelo
Temp 0-10 quindi freddo intenso
Temp 10-20 quindi freddo intenso
Temp 20-30 quindi temperatura normale
Temp 30-40 quindi caldo intenso
Temp >=40 quindi molto caldo intenso
Dati di test:
42
Output previsto:
molto caldo intenso. */
#include <stdio.h>
int main()
{
	int temperatura;
	printf("Inserisci la temperatura: ");
	scanf("%d", &temperatura);
	if(temperatura<0)
	{
		printf("gelo");
	}
	else
	{
		if(temperatura<0&&temperatura>10)
		{
			printf("Freddo intenso");
		}
		else
		{
			if(temperatura<10&&temperatura>20)
			{
				printf("Freddo intenso");
			}
			else
			{
				if(temperatura<20&&temperatura>30)
				{
					printf("temperatura normale");
				}
				else
				{
					if(temperatura<30&&temperatura>40)
					{
						printf("caldo intenso");
					}
					else
					{
						if(temperatura>=40)
						{
							printf("molto caldo intenso");
						}
					}
				}
			}
		}
	}
}
