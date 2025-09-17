
print("===================================================")
print("          INFORMATION TECHNOLOGY PROJECT    ")
print("    MENU DRIVEN PROGRAM OF WORLD HERITAGE SITES           ")
print("=====================================================")
YOURLIST=["AGRA FORT","AJANTA CAVES","ELLORA CAVES","TAJ MAHAL","SUN TEMPLE"]
Ch=0
print("THE LIST OF WORLD HERITAGE SITES IS",YOURLIST)
print("KINDLY CHOOSE FROM THE MENU:    ")
print("1.SHOW INFORMATION")
print("2.APPEND A SITE")
print("3.INSERT A SITE TO THE EXISTING LIST")
print("4.DELETE A SITE BY ITS POSITION")
print("5.SORT ELEMENTS OF THE LIST")
print("6.REVERSE THE ORDER OF THE LIST")
print("8.DISPLAY THE LIST")
print("7.EXIT FROM THE PROGRAM")
ch=int(input("ENTER YOUR CHOICE(1-9):"))
if ch==1:
        index=int(input("ENTER THE INDEX NUMBER OF THE SITE YOU WANT TO KNOW(0-4):"))
        if index==0:
                 print("\n==================================================")
                 print("AGRA  FORT   ")
                 print(" Near the gardens of the Taj Mahal stands the important 16th-century Mughal monument known as the RED FORT OF AGRA. This powerful fortress of red sandstone encompasses, within its 2.5-km-long enclosure walls, the imperial city of the Mughal rulers. It comprises many fairy-tale palaces, such as the Jahangir Palace and the Khas Mahal, built by Shah Jahan; audience halls, such as the Diwan-i-Khas")
        elif index==1:
                 print("\n AJANTA CAVES  ")
                 print("The first Buddhist cave monuments at Ajanta date from the 2nd and 1st centuries B.C. During the Gupta period (5th and 6th centuries A.D.), many more richly decorated caves were added to the original group. The paintings and sculptures of Ajanta, considered masterpieces of Buddhist religious art, have had a considerable artistic influence.")
        elif index==2:
                print("\n ELLORA CAVES  ")
                print("These 34 monasteries and temples, extending over more than 2 km, were dug side by side in the wall of a high basalt cliff, not far from Aurangabad, in Maharashtra. Ellora, with its uninterrupted sequence of monuments dating from A.D. 600 to 1000, brings the civilization of ancient India to life. Not only is the Ellora complex a unique artistic creation and a technological exploit but, with its sanctuaries devoted to Buddhism, Hinduism and Jainism, it illustrates the spirit of tolerance that was characteristic of ancient India.")
        elif index==3:
                print("\n TAJ MAHAL")
                print("An immense mausoleum of white marble, built in Agra between 1631 and 1648 by order of the Mughal emperor Shah Jahan in memory of his favourite wife, the Taj Mahal is the jewel of Muslim art in India and one of the universally admired masterpieces of the world's heritage.")
        elif index==4:
                 print("\n SUN TEMPLE")
                 print("On the shores of the Bay of Bengal, bathed in the rays of the rising sun, the temple at Konarak is a monumental representation of the sun god Surya's chariot; its 24 wheels are decorated with symbolic designs and it is led by a team of six horses. Built in the 13th century, it is one of India's most famous Brahman sanctuaries.")
        else:
                 print()
elif ch==2:
        site=input("ENTER THE SITE TO BE APPENDED IN THE GIVEN LIST(VALID):").casefold()
        site.upper()
        YOURLIST.append(site)
        print("THE SITE HAS BEEN APPENDED")
elif ch==3:
        site=input("ENTER THE SITE TO BE INSERTED(VALID):").casefold()
        site.upper()
        pos=int(input("ENTER ITS INDEX:"))
        YOURLIST.insert(pos,site)
        print("THE SITE HAS BEEN INSERTED",)
elif ch==4:
        i=int(input("ENTER THE INDEX OF THE SITE TO BE DELETED:"))
        if i<len(YOURLIST):
                YOURLIST.pop(i)
                print("THE ELEMENT HAS BEEN DELETED")
        else:
                print("POSITION OF THE ELEMENT IS MORE THAN THE LENGTH OF THE LIST")
elif ch==5:
        YOURLIST.sort()
        print("THE LIST HAS BEEN SORTED")
elif ch==6:
        YOURLIST.sort(reverse=True)
        print("THE LIST HAS BEEN SORTED IN REVERSE ORDER")

elif ch==7:
        print("THE LIST IS",YOURLIST)
elif ch==8:
        print("HAVE A NICE DAY")
else:
        print("CHOICE IS NOT VALID")

