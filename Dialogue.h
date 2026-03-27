// List Libraries
using namespace std;

#pragma once
class Dialogue
{
public:
    void displayDialogue(int dialogueChoice)
    {
        if (dialogueChoice == 1)
        {
            //'Who are you?'
            cout << "\n - My apologies, I was Barley! My father told me that you were sent to our villiage by Lord Mattias to get rid of the thing eating the livestock. "
                << "None of the gaurds know where the thing was coming from, but I saw it! So father sent me to show the Beast Hunter!" << endl;
        }
        else if (dialogueChoice == 2)
        {
            //'Where are we?'
            cout << "\n - We are in the forest on the west side of Tyre. This is the forest I saw the beast coming in and out of. "
                << "They sent a gaurd back here to try to find the beast, but he never came back... But now we got the Beast Hunter!" << endl;
        }
        else if (dialogueChoice == 3)
        {
            cout << "\nYou and the child continue down the path, the dirt becoming more and more loose from the lack of traffic on the trail this season. "
                << "The trees feel oddly still, though there is still a breeze at your back. The numbing feeling of unease is eating at you, unlike any feeling before. It feels like your enemy is right behind you, watching your every move. ";
            cout << "\n\nOnce again, the boy begins to speak unprompted: ";
        }
        else if (dialogueChoice == 4)
        {
            cout << "\nYou stop to look at the fork in the road: to the left, the path continues with gravel to what seems like a still pond with a thick layer of alge and frogs on water lillies at the top layer. "
                << "At your right, you notice the path continues on dirt, but leads directly to an abandoned church far beyond any means of reconstruction, with vines and ferns taking the structure for their own.\n";
        }
        else if (dialogueChoice == 5)
        {
            //'Are you sure we went the right way, kid?'
            cout << "\nThe young child begins to look offended at the idea you would even question his guidance."
                << "\n\n - Am I sure? I'm as sure as the monster I saw! I am! It came this way, I swear. I just didn't see what path it took.\n";
        }
        else if (dialogueChoice == 6)
        {
            cout << "\nYou choose to walk down the gravel path and push forward. The gravel path is quite thin, with no room for a wagon to pass but just enough for a horse. "
                << "You can see the pond in the distance coming up shortly, and the smell of stillwater is being carried by the wind and into your face.";

            cout << "\n\n - I've never been to this pond before. Can we go swimming, good Hunter? Or maybe have a rock skipping contest? I know for sure I can beat you!\n";
        }
        else if (dialogueChoice == 7)
        {
            cout << "\n - Nonsense! But, whatever you say...\n" << endl;
        }
        else if (dialogueChoice == 8)
        {
            cout << "\nThe child drops his head down in a childish, sad way. Almost like he is expressing sadness, but doesn't actually feel it." << endl;
        }
        else if (dialogueChoice == 9)
        {
            cout << "\nYou and the child walk directly up to the pond, the smell of stillwater now stronger than before. The pond is covered in a thick layer of algae and lots of foliage. "
                << "Looking around the pond's muddy shore, you quickly realize that the 'twigs' you thought were strewn about the mud were not twigs, but bones. "
                << "However, it doesn't look like anything is here currently and there are no footprints of anything. Just as you begin to think the pond may be a dead end, you see a "
                << "path continuing past the pond." << endl;
        }
        else if (dialogueChoice == 10)
        {
            cout << "\nYou examine the bones on the forest floor. They appear to be animal bones, mostly sheep and chickens... possibly from the villiage the child is from? "
                << "Some of the bones do look human, but you're unsure what body part they would have came from. Looking even closer, you notice teeth marks are in equal rows, "
                << "like something was gnawing on them. The marks are increadibly sharp, almost like a dagger." << endl;
        }
        else if (dialogueChoice == 11)
        {
            cout << "\nYou look at the child to see what he is up to, waiting for him to say something again. Yet, he doesn't; Instead, he is crouched above the bones staring at them." << endl;
        }
        else if (dialogueChoice == 12)
        {
            cout << "\nYou wonder for a second if maybe using the pond as a tap spot would be a good idea, but decide that it isn't worth staying overnight and putting the child in danger. "
                << "You think maybe the path can take the child back to the villiage, so you and the child continue on." << endl;
        }
        else if (dialogueChoice == 13)
        {
            cout << "\nYou and the child choose to walk down the wide dirt path leading up to the decrepit overgrown church. The air is still, yet with an uncomfortable energy that makes you feel "
                << "on edge. Because of the path's wide space, the child is walking by you at a larger distance than before. He gasps and cries out:"
                << "\n\n - Beast Hunter, look! There's blood in the dirt!\n";
        }
        else if (dialogueChoice == 14)
        {
            cout << "\nYou crouch down and look at the blood. It appears to be from a pretty heavy hemorrage. There are human bootprints next to the puddles of blood, all of which zig-zag "
                << "stright into the church ahead. The blood, noticeably, has a very pungant smell of iron meaning it is a very fresh kill." << endl;
        }
        else if (dialogueChoice == 15)
        {
            cout << "\nYou slowly look around the trail and into the treeline, realizing that you are not alone here aside from the child. You take a moment to feel for your equipment on your "
                << "body, ensuring that whatever may decide to cause you and the child harm will be met with your skill as a Beast Hunter. With a steady breath and a keen eye, you "
                << "begin to make your way into the church." << endl;
        }
        else if (dialogueChoice == 16)
        {
            cout << "\nYou look ahead and straight at the church, knowing that whatever may happen you are ready for. You give a slight shrug of your shoudlers to relieve any tension "
                << "and take a deep breath, pushing forward towards the church with the young child tailing closely behind you.";
            cout << "\n\n - You... seem pretty unshaken. I guess that's why they pay you to hunt monsters...\n" << endl;
            cout << "Ignoring the child's comment, you continue into the church." << endl;
        }
        else if (dialogueChoice == 17)
        {
            cout << "\nYou and the child enter through the front of the church. The left door was completely gone, but the right door was barely hanging on by a rusted hinge to the door's moist, rotten wood. "
                << "The child looks around in amazement, yet with a noticable anxiety with the slouch of his posture. You don't see much of interest at first, until a mangled corpse catches your attention. "
                << "The corpse, however, is propped up next to a hole in the wall leading to the back of the church." << endl;
        }
        else if (dialogueChoice == 18)
        {
            //'Is this the guard that went looking for the beast?'
            cout << "The child is staring at the corpse in horror, and his voice begins to tremble and tears begin to build up: ";
            cout << "\n\n - .... Mm... mhmm...." << endl;
        }
        else if (dialogueChoice == 19)
        {
            //(Examine Interior)
            cout << "\nYou look around at the crumbled walls, rotten pews, and molded wood and notice something strange... the pews are forming a sort of circular wall, almost like something was "
                << "living in here. You look amongst the debris on the floor and notice fragments of bones as well. You are now for certain that something carnivorous lives here." << endl;
        }
        else if (dialogueChoice == 20)
        {
            cout << "\nThe knight appears to have been evicerated by something that had the ability to cut through his steel armor and reach his flesh. The slashes in his armor are "
                << "far too deep to be of a bear or wolf, as well. Furthermore, his entire face has been removed down to the interior of the skull, exactly like someone taking a bite out of "
                << "an apple. Whatever this knight fought, he was not ready to fight alone..." << endl;
        }
        else if (dialogueChoice == 21)
        {
            cout << "\nYou rub your mouth and ponder what could have done these things, but know that staying here any longer is too dangerous, especially for the child. You look at the child and "
                << "nod your head slightly to tell him to follow, which he does without hesitation. You both go through the hole in the back exiting the church." << endl;
        }
        else if (dialogueChoice == 22)
        {
            cout << "\nYou and the child end up in an open graveyard, long forgetten to time and the elements. It appears the trail has gone cold on a dead end. You begin to wipe your brow in frustration "
                << "and begin looking around for any other paths... nothing. It's a complete dead end.\n";
        }
        else if (dialogueChoice == 23)
        {
            cout << "\nSuddenly, you hear the child behind you begin to chuckle and break into a laugh. You turn around in anger to see what exactly the child could be laughing at after all this time has "
                << "been wasted. When you turn around, you see the child just standing in the graveyard's open land.";

            cout << "\n\n - You poor, poor fool. You Beast Hunters can't help but walk straight into traps, as expected...\n\n";

            cout << "Then, the child begins to shake violently, all-the-while continuing to laugh. This skin begins to tear to expose a dark, bark-like underskin covered in hair like a wolf. His clothes begin "
                << "to tear as he seemingly grows three times his size, reaching well above 8 feet tall. His entire face begins to split open and fall apart to expose a deer skull-like head, and antlers begin "
                << "to grow rapidly from his head at a quick rate. He suddenly let's out an ear piercing scream:";

            cout << "\n\n - GGGGGGRRRRRRRRRRAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA! \n\n";

            cout << "You know exactly what that is: it's a Mimicarian. Mimicarian's are able to transform into what they eat to lure more prey to their demise... and this one lured you in...\n";
        }
        else if (dialogueChoice == 24)
        {
            cout << "\nYou realize you are no Beast Hunter... you are a coward... a prisoner pulled from their shackles to be fed to a monster that no knight could defeat... "
                << "You drop your equipment and turn around and run as fast as you can. As you run, you can hear the beast laughing hysterically."
                << "\n\n - Beast Hunter, huh? You are nothing but prey that holds tools and stands on two legs! HAHAHAHAHAHAHAHAHA!\n\n"
                << "The beast leaps and lands directly on top of you. You begin to cry as the beast pulls your head back and begins to chew away at your neck...\n";
        }
        else if (dialogueChoice == 25)
        {
            // (PLAYER DIE)
            cout << "\n\nYou drop to your knees, covered in scratches and blood. You feel the blood leaving your body at a quick pace. "
                << "As your vision begins to fade and your body runs cold, you see the beast open it's mouth and take one final lunge at your throat...\n";
        }
        else if (dialogueChoice == 26)
        {
            cout << "\n\nThe beast drops to the ground and groans, sounding like a horse about to take its last breath. The beast makes multiple efforts "
                << "to get up, but to no avail. The blood is puddling at a fast rate under the beast, and you know you have won. ";
        }
        else if (dialogueChoice == 27)
        {
            cout << "\nThe beast lets out one last breath, and dies..."
                << "\n\nYou approach the dead beast and kick the corpse in the mouth, loosening its teeth. You pull a tooth from the beast's corpse, intending "
                << "to bring it to the king as evidence that your mission is complete, and hope you may see your family once more.\n";
        }
        else if (dialogueChoice == 28)
        {
            cout << "\nYou grasp the handle of your sword and clench your teeth, knowing every strike of your weapon counts. "
                << "You charge the beast and strike with all of your might, giving a mighty roar as you swing down your weapon.";
        }
        else if (dialogueChoice == 29)
        {
            cout << "\nYou place your left leg back and your right leg in front of you, tensing your muscles for one "
                << "large strike. You fully intend to cut this beast into pieces, so you charge at the beast and strike ferociously.";
        }
        else if (dialogueChoice == 30)
        {
            cout << "\nYou tighten your grip once more on your weapon and charge with all your strength, leaping off a "
                << "rock and aiming your swing down towards the head of the beast, channelling as much power and anger as "
                << "you possibly can into your strike.";
        }
        else if (dialogueChoice == 31)
        {
            cout << "\nYou pull back the bowstring of your bow and arm the sharpest arrow you could feel from your quiver. "
                << "You aim the bow forward towards the beast and let the arrow fly, trusting in your training and skill that "
                << "the arrow will pierce the skin of the beast.";
        }
        else if (dialogueChoice == 32)
        {
            cout << "\nYou leap back and quickly unquiver another arrow, dexteriously placing the arrow on the bow and within "
                << "the bowstring and pull back, releasing with the tension of a bear's jaw on the neck of a deer.";
        }
        else if (dialogueChoice == 33)
        {
            cout << "\nYou fix your footing and tighten your grip on the neck of your bow. You lock eyes with the beast and unquiver "
                << "yet another arrow and place it on your bowstring. You aim towards the tenderness of the beast's throat and fire.";
        }
        else if (dialogueChoice == 34)
        {
            cout << "\nYou make effort to remember the strongest spell castings from your fireball scroll, looking to incinerate this "
                << "beast to a pile of ash. You whisper the chant under your breath as you throw a fireball towards the beast.";
        }
        else if (dialogueChoice == 35)
        {
            cout << "\nYou remember your time at the College of Verdunnik, and the teaching that your spells are as strong as your "
                << "faith in abilities. With this, you completely charge your adrenaline and throw a fireball with as much might as you "
                << "possibly can.";
        }
        else if (dialogueChoice == 36)
        {
            cout << "\nYou fix your footing and chant under your breath, casting yet another fireball from the scroll you memorized. You "
                << "feel the heat from the flame brush across your face. You then look directly at the beast and throw the fireball like a rock.";
        }
        else if (dialogueChoice == 37)
        {
            cout << "\n\nThe beast chuckles and you can hear its hot breath blow past its uper lip. The beast runs towards you "
            << "and screams a horriffic, blood-curtling scream and raises its large, sharp claws above you and strikes down.";
        }
        else if (dialogueChoice == 38)
        {
            cout << "\n\nThe beast crouches down and open's its large maw of a mouth and releases a bubbly growl; Suddenly, it leaps "
            << "forward and snaps its jaws at the softness of your stomach, intending to disembowl you.";
        }
        else if (dialogueChoice == 39)
        {
            cout << "\n\nThe beast collects itself from a slight stagger and gives a slight hyenna-like chuckle and charges "
            << "towards you and swipes its huge, sharp claws towards you.";
        }
        else
        {
            // Invalid Dialogue Option
        }
    }
};