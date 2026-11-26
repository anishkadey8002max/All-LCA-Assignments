
#include <stdio.h>

int main()
{
    FILE *source, *destination;

    char sourceFile[256];
    char destinationFile[256];

    int ch;

    printf("Enter the source filename: ");
    scanf("%255s", sourceFile);

    printf("Enter the destination filename: ");
    scanf("%255s", destinationFile);


    source = fopen(sourceFile, "rb");

    if (source == NULL)
    {
        printf("Error: Cannot open source file.\n");
        return 1;
    }

    destination = fopen(destinationFile, "wb");

    if (destination == NULL)
    {
        printf("Error: Cannot create destination file.\n");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        if (fputc(ch, destination) == EOF)
        {
            printf("Error while writing to destination file.\n");

            fclose(source);
            fclose(destination);

            return 1;
        }
    }
    if (ferror(source))
    {
        printf("Error while reading source file.\n");

        fclose(source);
        fclose(destination);

        return 1;
    }

    fclose(source);
    fclose(destination);

    printf("\nFile copied successfully!\n");

    printf("Source file: %s\n", sourceFile);
    printf("Destination file: %s\n", destinationFile);

    return 0;
}
