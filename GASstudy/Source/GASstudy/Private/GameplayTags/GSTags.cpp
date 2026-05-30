#include "GameplayTags/GSTags.h"

namespace GSTags
{
	namespace GSAbilities
	{

		UE_DEFINE_GAMEPLAY_TAG_COMMENT(ActivateOnGiven, 
			"GSTags.GSAbilities.ActivateOnGiven", 
			"Tag for Abilities that should activate immediately once given."
		)

		UE_DEFINE_GAMEPLAY_TAG_COMMENT(
			Primary,
			"GSTags.GSAbilities.Primary",
			"Tag for the Primary Ability"
		)
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(
				Secondary, 
				"GSTags.GSAbilities.Secondary", 
				"Tag for the Secondary Ability"
			)
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(
				Tertiary, 
				"GSTags.GSAbilities.Tertiary", 
				"Tag for the Tertiary Ability"
			)
	}

	namespace Events
	{
		namespace Enemy
		{
			UE_DEFINE_GAMEPLAY_TAG_COMMENT(
				HitReact,
				"GSTags.Events.Enemy.HitReact",
				"Tag for the Enemy HitReact Event")
		}
	}
}